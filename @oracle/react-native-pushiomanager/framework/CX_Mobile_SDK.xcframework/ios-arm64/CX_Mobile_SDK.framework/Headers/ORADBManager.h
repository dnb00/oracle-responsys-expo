
#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

/**
 * ORADBManager main purpose is to provide Database operation like create table, insert, update, delete & etc
 */
@interface ORADBManager : NSObject

/**
 * Creates object for database class to perform CRUD opertation
 *
 * @param dbName The name of database
 * @return The ORADBManager object
 */
- (instancetype)initWithDatabase:(NSString *)dbName;

/**
 * Creates table for the given create query
 *
 * @param createTableQuery A "create table sql query"
 * @return Yes, if table created or No, if not
 */
- (BOOL)createTable:(NSString *)createTableQuery;

/**
 * Insert or Replace the given dictionary data into the table
 *
 * @param tableName The name of table
 * @param contentValues The Dictionary which contains column name as key and it's value (Supports NSString, NSData and NSNumber)
 * @return Yes, if data inserted / replaced  or No, if not
 */
- (BOOL)insertOrReplaceDataInto:(NSString *)tableName withContentValues:(NSDictionary *)contentValues;

/**
 * Update the table with given query
 *
 * @param query The query string
 *
 * @return Yes, if data updated or No, if not
 */
- (BOOL)updateDataWithQuery: (NSString *)query;

/**
 * Update the table data
 *
 * @param tableName The name of table
 * @param contentValues The Dictionary  from column names to new column values. nil is a valid value that will be translated to nil.
 * @param whereClause The optional WHERE clause to apply when updating Passing nil will update all rows.
 * @param whereArgs You may include ?s in the where clause, which will be replaced by the values from whereArgs. The values
 * @return Yes, if data updated or No, if not
 */
- (BOOL)update:(NSString *)tableName contentValues:(NSDictionary *)contentValues whereClause:(NSString * _Nullable)whereClause andWhereArgs:(NSArray<NSString*> * _Nullable)whereArgs;

/**
 * Get table data as an array for the table name
 *
 * @param tableName The name of table
 * @return An array of rows
 */
- (NSArray *)getData:(NSString *)tableName;

/**
 * Get table data as an array for the table name and it's limit count over rows
 *
 * @param tableName The name of table
 * @param count The number of rows to filter
 * @return An array of rows
 */
- (NSArray *)getData:(NSString *)tableName count:(int)count;

/**
 * Get table data as an array for the table name with column name and  value
 *
 * @param tableName The name of table
 * @param columnName The column name to filter
 * @param columnValue The culumn value to filter
 * @return An array of rows
 */
- (NSArray *)getData:(NSString *)tableName whereColumn:(NSString *)columnName columnValue:(NSString *)columnValue;

/**
 * Get table data as an array for the table name with column name and  value range
 *
 * @param tableName The name of table
 * @param columnName The column name to filter
 * @param range The two column values in array pattern. Ex. To return rows with eventIDs from 1 to 10, the array will be ["1", "10"]
 * @return An array of rows
 */
- (NSArray *)getData:(NSString *)tableName whereColumn:(NSString *)columnName valueRange:(NSArray *)range;

/**
 * Get table data based on clauses (GROUP BY, HAVING, ORDER BY)
 *
 * @param tableName The name of table
 * @param columns The specific column's name otherwise nil in case you need all column's data from table
 * @param whereClause The optional WHERE clause to apply when no condition  nil to be passed.
 * @param whereArgs You may include ?s in the where clause, which will be replaced by the values from whereArgs.
 * @param groupBy A filter declaring how to group rows, formatted as an SQL GROUP BY clause (excluding the GROUP BY itself). Passing null will cause the rows to not be grouped.
 * @param having A filter declare which row groups to include in the cursor, if row grouping is being used, formatted as an SQL HAVING clause (excluding the HAVING itself). Passing null will cause all row groups to be included, and is required when row grouping is not being used.
 * @param orderBy How to order the rows, formatted as an SQL ORDER BY clause (excluding he ORDER BY itself). Passing null will use the default sort order, which may be unordered.

 * @return An array of rows
 */
- (NSArray *)getData:(NSString *)tableName whereColumn:(NSArray<NSString *> * _Nullable)columns whereClause:(NSString * _Nullable)whereClause andWhereArgs:(NSArray<NSString*> * _Nullable)whereArgs groupBy:(NSString *_Nullable)groupBy having:(NSString *_Nullable)having andOrderBy:(NSString *_Nullable)orderBy;

/**
 * Get table data to execute any kind of complex  "Select sql Query"
 *
 * @param sqlQuery A "select sql query"
 * @return An array of rows
 */
- (NSArray *)getDataByQuery:(NSString *)sqlQuery;

/**
 * Delete table data for a given table name
 *
 * @param tableName The name of table
 * @return Yes, if the table is deleted. No, otherwise
 */
- (BOOL)deleteData:(NSString *)tableName;

/**
 * Delete table data for a given table name, column name and column value
 *
 * @param tableName The name of table
 * @param columnName The name of column
 * @param columnValue The column value
 * @return Yes, if the table data is deleted. No, otherwise
 */
- (BOOL)deleteData:(NSString *)tableName columnName:(NSString *)columnName columnValue:(NSString *)columnValue;

/**
 * Delete table data for a given table name, column name and column value
 *
 * @param tableName The name of table
 * @param columnName The name of column
 * @param range The two column values in array pattern. Ex. To delete rows with eventIDs from 1 to 10, the array will be ["1", "10"]
 * @return Yes, if the table data is deleted. No, otherwise
 */
- (BOOL)deleteData:(NSString *)tableName columnName:(NSString *)columnName valueRange:(NSArray *)range;

/**
 * Delete table data to execute any kind of complex  "Delete sql Query"
 *
 * @param sqlDeleteQuery A "delete sql query"
 * @return Yes, if the table data is deleted. No, otherwise
 */
- (BOOL)deleteDataByQuery:(NSString *)sqlDeleteQuery;

/**
 * Remove table structure and its data for the given table name
 *
 * @param tableName The name of table..
 * @return Yes, if it is successful. No, otherwise
 */
- (BOOL)dropTable:(NSString *)tableName;

/**
 * To check if the table is empty or not
 *
 * @param tableName The name of table
 * @return Yes, if table is empty or has no row. No, otherwise
 */
- (BOOL)isTableEmpty:(NSString *)tableName;

@end

NS_ASSUME_NONNULL_END
