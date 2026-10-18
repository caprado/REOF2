/** @category game/state @status complete @author caprado */
void func_0066bd40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0066bd40: addiu $sp, $sp, -0x10
    v0 = 0x72 << 16;                                            // 0x0066bd44: lui $v0, 0x72
    *(uint64_t*)(sp) = ra;                                      // 0x0066bd48: sd $ra, 0($sp)
    at = 0x49 << 16;                                            // 0x0066bd4c: lui $at, 0x49
    a0 = g_004912b8;  // Global at 0x004912b8                   // 0x0066bd50: lw $a0, 0x12b8($at)
    v0 = 0x007251a0;  // v0 + 0x51a0                            // 0x0066bd54: addiu $v0, $v0, 0x51a0
    at = 0x31 << 16;                                            // 0x0066bd58: lui $at, 0x31
    v1 = g_00308097;  // Global at 0x00308097                   // 0x0066bd5c: lbu $v1, -0x7f69($at)
    v1 = v1 << 2;                                               // 0x0066bd60: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0066bd64: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0066bd68: lw $v0, 0($v0)
    v0 = (a0 < v0) ? 1 : 0;                                     // 0x0066bd6c: slt $v0, $a0, $v0
    if (v0 != 0) goto label_0x66bd94;                           // 0x0066bd70: bnez $v0, 0x66bd94
    at = 0x49 << 16;                                            // 0x0066bd74: lui $at, 0x49
    v0 = g_00491347;  // Global at 0x00491347                   // 0x0066bd78: lb $v0, 0x1347($at)
    if (v0 != 0) goto label_0x66bd94;                           // 0x0066bd7c: bnez $v0, 0x66bd94
    a0 = 1;                                                     // 0x0066bd80: addiu $a0, $zero, 1
    func_0063afa0();  // 63afa0                                 // 0x0066bd84: jal 0x63afa0
    /* nop */                                                   // 0x0066bd88: nop 
    goto label_0x66bdc0;                                        // 0x0066bd8c: b 0x66bdc0
    ra = *(int64_t*)(sp);                                       // 0x0066bd90: ld $ra, 0($sp)
label_0x66bd94:
    func_0066bc20();  // 66bc20                                 // 0x0066bd94: jal 0x66bc20
    /* nop */                                                   // 0x0066bd98: nop 
    func_0066bad0();  // 66bad0                                 // 0x0066bd9c: jal 0x66bad0
    a0 = 0;                                                     // 0x0066bda0: move $a0, $zero
    func_005a8a60();  // 5a8a60                                 // 0x0066bda4: jal 0x5a8a60
    /* nop */                                                   // 0x0066bda8: nop 
    func_0066bad0();  // 66bad0                                 // 0x0066bdac: jal 0x66bad0
    a0 = 1;                                                     // 0x0066bdb0: addiu $a0, $zero, 1
    func_00550da0();  // 550da0                                 // 0x0066bdb4: jal 0x550da0
    /* nop */                                                   // 0x0066bdb8: nop 
    ra = *(int64_t*)(sp);                                       // 0x0066bdbc: ld $ra, 0($sp)
label_0x66bdc0:
    return;                                                     // 0x0066bdc0: jr $ra
    sp = sp + 0x10;                                             // 0x0066bdc4: addiu $sp, $sp, 0x10
}