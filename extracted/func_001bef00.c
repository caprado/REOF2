/** @category game/state @status complete @author caprado */
void func_001bef00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x001bef00: addiu $sp, $sp, -0x70
    a1 = 0;                                                     // 0x001bef04: move $a1, $zero
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x001bef08: sd $ra, 0x40($sp)
    a2 = 0xe8;                                                  // 0x001bef0c: addiu $a2, $zero, 0xe8
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x001bef10: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001bef14: sq $s2, 0x20($sp)
    s2 = 0x31 << 16;                                            // 0x001bef18: lui $s2, 0x31
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001bef1c: sq $s1, 0x10($sp)
    s2 = 0x00315fc0;  // s2 + 0x5fc0                            // 0x001bef20: addiu $s2, $s2, 0x5fc0
    *(vec128_t*)(sp) = s0;                                      // 0x001bef24: sq $s0, 0($sp)
    func_00107c70();  // 107c70                                 // 0x001bef28: jal 0x107c70
    a0 = s2;                                                    // 0x001bef2c: move $a0, $s2
    v0 = 1;                                                     // 0x001bef30: addiu $v0, $zero, 1
    at = 0x31 << 16;                                            // 0x001bef34: lui $at, 0x31
    g_0024adf0 = 0;  // Global at 0x0024adf0 (gp-0x6300)        // 0x001bef38: sw $zero, -0x6300($gp)
    g_00315fd0 = v0;  // Global at 0x00315fd0                   // 0x001bef3c: sw $v0, 0x5fd0($at)
label_0x1bef40:
    func_00180848();  // 180848                                 // 0x001bef40: jal 0x180848
    a0 = 0;                                                     // 0x001bef44: move $a0, $zero
    /* nop */                                                   // 0x001bef48: nop 
    /* nop */                                                   // 0x001bef4c: nop 
    /* nop */                                                   // 0x001bef50: nop 
    if (v0 < 0) goto label_0x1bef40;                            // 0x001bef54: bltz $v0, 0x1bef40
    /* nop */                                                   // 0x001bef58: nop 
    s3 = 0;                                                     // 0x001bef5c: move $s3, $zero
    s1 = sp + 0x54;                                             // 0x001bef60: addiu $s1, $sp, 0x54
    goto label_0x1befa8;                                        // 0x001bef64: b 0x1befa8
    s0 = sp + 0x58;                                             // 0x001bef68: addiu $s0, $sp, 0x58
label_0x1bef6c:
    v0 = s3 + 2;                                                // 0x001bef6c: addiu $v0, $s3, 2
    *(uint32_t*)((sp) + 0x50) = v1;                             // 0x001bef70: sw $v1, 0x50($sp)
    a0 = sp + 0x50;                                             // 0x001bef74: addiu $a0, $sp, 0x50
    *(uint32_t*)(s1) = v0;                                      // 0x001bef78: sw $v0, 0($s1)
    v1 = s3 << 8;                                               // 0x001bef7c: sll $v1, $s3, 8
    v0 = 0x31 << 16;                                            // 0x001bef80: lui $v0, 0x31
    *(uint32_t*)(s0) = 0;                                       // 0x001bef84: sw $zero, 0($s0)
    v0 = 0x00315ec0;  // v0 + 0x5ec0                            // 0x001bef88: addiu $v0, $v0, 0x5ec0
    func_00180ac8();  // 180ac8                                 // 0x001bef8c: jal 0x180ac8
    a1 = v0 + v1;                                               // 0x001bef90: addu $a1, $v0, $v1
    a0 = s3 << 2;                                               // 0x001bef94: sll $a0, $s3, 2
    v1 = 0x0024adf0;  // gp-0x6300                              // 0x001bef98: addiu $v1, $gp, -0x6300
    v1 = v1 + a0;                                               // 0x001bef9c: addu $v1, $v1, $a0
    s3 = s3 + 1;                                                // 0x001befa0: addiu $s3, $s3, 1
    *(uint32_t*)(v1) = v0;                                      // 0x001befa4: sw $v0, 0($v1)
label_0x1befa8:
    v0 = *(int32_t*)((s2) + 0x10);                              // 0x001befa8: lw $v0, 0x10($s2)
    v0 = (s3 < v0) ? 1 : 0;                                     // 0x001befac: slt $v0, $s3, $v0
    if (v0 != 0) goto label_0x1bef6c;                           // 0x001befb0: bnez $v0, 0x1bef6c
    v1 = 2;                                                     // 0x001befb4: addiu $v1, $zero, 2
    func_00101d28();  // 101d28                                 // 0x001befb8: jal 0x101d28
    a0 = 0x0024ade8;  // gp-0x6308                              // 0x001befbc: addiu $a0, $gp, -0x6308
    ra = *(int64_t*)((sp) + 0x40);                              // 0x001befc0: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x001befc4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001befc8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001befcc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001befd0: lq $s0, 0($sp)
    return;                                                     // 0x001befd4: jr $ra
    sp = sp + 0x70;                                             // 0x001befd8: addiu $sp, $sp, 0x70
}