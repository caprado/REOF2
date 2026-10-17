void func_005cff40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005cff40: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = ra;                                      // 0x005cff44: sd $ra, 0($sp)
    func_001d3cb0();  // 1d3cb0                                 // 0x005cff48: jal 0x1d3cb0
    a0 = 0x4000;                                                // 0x005cff4c: addiu $a0, $zero, 0x4000
    *(uint32_t*)((sp) + 0x1c) = v0;                             // 0x005cff50: sw $v0, 0x1c($sp)
    v1 = *(int32_t*)((sp) + 0x1c);                              // 0x005cff54: lw $v1, 0x1c($sp)
    if (v1 == 0) goto label_0x5cffdc;                           // 0x005cff58: beqz $v1, 0x5cffdc
    a0 = 0;                                                     // 0x005cff5c: move $a0, $zero
    func_001aeef0();  // 1aeef0                                 // 0x005cff60: jal 0x1aeef0
    /* nop */                                                   // 0x005cff64: nop 
    func_001ae8d0();  // 1ae8d0                                 // 0x005cff68: jal 0x1ae8d0
    /* nop */                                                   // 0x005cff6c: nop 
    a0 = 0xd;                                                   // 0x005cff70: addiu $a0, $zero, 0xd
    func_001aefd0();  // 1aefd0                                 // 0x005cff74: jal 0x1aefd0
    a1 = 0;                                                     // 0x005cff78: move $a1, $zero
    a0 = 0x5f;                                                  // 0x005cff7c: addiu $a0, $zero, 0x5f
    func_001aefd0();  // 1aefd0                                 // 0x005cff80: jal 0x1aefd0
    a1 = 5;                                                     // 0x005cff84: addiu $a1, $zero, 5
    a0 = 0x60;                                                  // 0x005cff88: addiu $a0, $zero, 0x60
    func_001aefd0();  // 1aefd0                                 // 0x005cff8c: jal 0x1aefd0
    a1 = 0;                                                     // 0x005cff90: move $a1, $zero
    a0 = 0x63;                                                  // 0x005cff94: addiu $a0, $zero, 0x63
    func_001aefd0();  // 1aefd0                                 // 0x005cff98: jal 0x1aefd0
    a1 = 0;                                                     // 0x005cff9c: move $a1, $zero
    a0 = 0x6c;                                                  // 0x005cffa0: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x005cffa4: jal 0x1aefd0
    a1 = 0;                                                     // 0x005cffa8: move $a1, $zero
    a0 = 1;                                                     // 0x005cffac: addiu $a0, $zero, 1
    func_0019d440();  // 19d440                                 // 0x005cffb0: jal 0x19d440
    a1 = sp + 0x1c;                                             // 0x005cffb4: addiu $a1, $sp, 0x1c
    a1 = *(int32_t*)((sp) + 0x1c);                              // 0x005cffb8: lw $a1, 0x1c($sp)
    func_001aefd0();  // 1aefd0                                 // 0x005cffbc: jal 0x1aefd0
    a0 = 4;                                                     // 0x005cffc0: addiu $a0, $zero, 4
    a0 = 4;                                                     // 0x005cffc4: addiu $a0, $zero, 4
    func_001aea70();  // 1aea70                                 // 0x005cffc8: jal 0x1aea70
    a1 = 5;                                                     // 0x005cffcc: addiu $a1, $zero, 5
    a0 = 0x72 << 16;                                            // 0x005cffd0: lui $a0, 0x72
    func_001ab230();  // 1ab230                                 // 0x005cffd4: jal 0x1ab230
    a0 = 0x0071b0b0;  // a0 + -0x4f50                           // 0x005cffd8: addiu $a0, $a0, -0x4f50
label_0x5cffdc:
    ra = *(int64_t*)(sp);                                       // 0x005cffdc: ld $ra, 0($sp)
    return;                                                     // 0x005cffe0: jr $ra
    sp = sp + 0x20;                                             // 0x005cffe4: addiu $sp, $sp, 0x20
}