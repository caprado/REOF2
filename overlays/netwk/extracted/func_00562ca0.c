void func_00562ca0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00562ca0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00562ca4: sd $ra, 0($sp)
    func_00563140();  // 563140                                 // 0x00562ca8: jal 0x563140
    /* nop */                                                   // 0x00562cac: nop 
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00562cb0: lw $a0, -0x5d94($gp)
    v1 = 9;                                                     // 0x00562cb4: addiu $v1, $zero, 9
    a0 = *(uint8_t*)((a0) + 0x2e);                              // 0x00562cb8: lbu $a0, 0x2e($a0)
    if (a0 == v1) goto label_0x562d60;                          // 0x00562cbc: beq $a0, $v1, 0x562d60
    v1 = 8;                                                     // 0x00562cc0: addiu $v1, $zero, 8
    if (a0 == v1) goto label_0x562d60;                          // 0x00562cc4: beq $a0, $v1, 0x562d60
    /* nop */                                                   // 0x00562cc8: nop 
    v1 = 4;                                                     // 0x00562ccc: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x562d48;                          // 0x00562cd0: beq $a0, $v1, 0x562d48
    v1 = 2;                                                     // 0x00562cd4: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x562cf4;                          // 0x00562cd8: beq $a0, $v1, 0x562cf4
    /* nop */                                                   // 0x00562cdc: nop 
    v1 = 1;                                                     // 0x00562ce0: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x562cf4;                          // 0x00562ce4: beq $a0, $v1, 0x562cf4
    /* nop */                                                   // 0x00562ce8: nop 
    goto label_0x562d84;                                        // 0x00562cec: b 0x562d84
    ra = *(int64_t*)(sp);                                       // 0x00562cf0: ld $ra, 0($sp)
label_0x562cf4:
    func_00565200();  // 565200                                 // 0x00562cf4: jal 0x565200
    /* nop */                                                   // 0x00562cf8: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x00562cfc: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x00562d00: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00562d04: dsra32 $a0, $a0, 0x18
    if (a0 == v1) goto label_0x562d38;                          // 0x00562d08: beq $a0, $v1, 0x562d38
    /* nop */                                                   // 0x00562d0c: nop 
    if (a0 == 0) goto label_0x562d80;                           // 0x00562d10: beqz $a0, 0x562d80
    v1 = -1;                                                    // 0x00562d14: addiu $v1, $zero, -1
    if (a0 == v1) goto label_0x562d28;                          // 0x00562d18: beq $a0, $v1, 0x562d28
    /* nop */                                                   // 0x00562d1c: nop 
    goto label_0x562d80;                                        // 0x00562d20: b 0x562d80
    /* nop */                                                   // 0x00562d24: nop 
label_0x562d28:
    func_0056d930();  // 56d930                                 // 0x00562d28: jal 0x56d930
    /* nop */                                                   // 0x00562d2c: nop 
    goto label_0x562d80;                                        // 0x00562d30: b 0x562d80
    /* nop */                                                   // 0x00562d34: nop 
label_0x562d38:
    func_0056d930();  // 56d930                                 // 0x00562d38: jal 0x56d930
    /* nop */                                                   // 0x00562d3c: nop 
    goto label_0x562d80;                                        // 0x00562d40: b 0x562d80
    /* nop */                                                   // 0x00562d44: nop 
label_0x562d48:
    func_005703f0();  // 5703f0                                 // 0x00562d48: jal 0x5703f0
    /* nop */                                                   // 0x00562d4c: nop 
    func_0056d930();  // 56d930                                 // 0x00562d50: jal 0x56d930
    /* nop */                                                   // 0x00562d54: nop 
    goto label_0x562d80;                                        // 0x00562d58: b 0x562d80
    /* nop */                                                   // 0x00562d5c: nop 
label_0x562d60:
    func_00565640();  // 565640                                 // 0x00562d60: jal 0x565640
    /* nop */                                                   // 0x00562d64: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00562d68: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00562d6c: dsra32 $v1, $v1, 0x18
    if (v1 == 0) goto label_0x562d80;                           // 0x00562d70: beqz $v1, 0x562d80
    /* nop */                                                   // 0x00562d74: nop 
    func_0056d930();  // 56d930                                 // 0x00562d78: jal 0x56d930
    /* nop */                                                   // 0x00562d7c: nop 
label_0x562d80:
    ra = *(int64_t*)(sp);                                       // 0x00562d80: ld $ra, 0($sp)
label_0x562d84:
    return;                                                     // 0x00562d84: jr $ra
    sp = sp + 0x10;                                             // 0x00562d88: addiu $sp, $sp, 0x10
}