void func_005cff50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005cff50: addiu $sp, $sp, -0x10
    v0 = 3;                                                     // 0x005cff54: addiu $v0, $zero, 3
    *(uint64_t*)(sp) = ra;                                      // 0x005cff58: sd $ra, 0($sp)
    v1 = *(uint8_t*)((a1) + 1);                                 // 0x005cff5c: lbu $v1, 1($a1)
    if (v1 == v0) goto label_0x5cffbc;                          // 0x005cff60: beq $v1, $v0, 0x5cffbc
    v0 = 2;                                                     // 0x005cff64: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5cffac;                          // 0x005cff68: beq $v1, $v0, 0x5cffac
    /* nop */                                                   // 0x005cff6c: nop 
    v0 = 1;                                                     // 0x005cff70: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5cff9c;                          // 0x005cff74: beq $v1, $v0, 0x5cff9c
    /* nop */                                                   // 0x005cff78: nop 
    if (v1 == 0) goto label_0x5cff8c;                           // 0x005cff7c: beqz $v1, 0x5cff8c
    /* nop */                                                   // 0x005cff80: nop 
    goto label_0x5cffc8;                                        // 0x005cff84: b 0x5cffc8
    ra = *(int64_t*)(sp);                                       // 0x005cff88: ld $ra, 0($sp)
label_0x5cff8c:
    func_005cffe0();  // 5cffe0                                 // 0x005cff8c: jal 0x5cffe0
    /* nop */                                                   // 0x005cff90: nop 
    goto label_0x5cffc4;                                        // 0x005cff94: b 0x5cffc4
    /* nop */                                                   // 0x005cff98: nop 
label_0x5cff9c:
    func_005d0090();  // 5d0090                                 // 0x005cff9c: jal 0x5d0090
    /* nop */                                                   // 0x005cffa0: nop 
    goto label_0x5cffc4;                                        // 0x005cffa4: b 0x5cffc4
    /* nop */                                                   // 0x005cffa8: nop 
label_0x5cffac:
    func_005d01e0();  // 5d01e0                                 // 0x005cffac: jal 0x5d01e0
    /* nop */                                                   // 0x005cffb0: nop 
    goto label_0x5cffc4;                                        // 0x005cffb4: b 0x5cffc4
    /* nop */                                                   // 0x005cffb8: nop 
label_0x5cffbc:
    func_005d0310();  // 5d0310                                 // 0x005cffbc: jal 0x5d0310
    /* nop */                                                   // 0x005cffc0: nop 
label_0x5cffc4:
    ra = *(int64_t*)(sp);                                       // 0x005cffc4: ld $ra, 0($sp)
label_0x5cffc8:
    v0 = 0;                                                     // 0x005cffc8: move $v0, $zero
    return;                                                     // 0x005cffcc: jr $ra
    sp = sp + 0x10;                                             // 0x005cffd0: addiu $sp, $sp, 0x10
}