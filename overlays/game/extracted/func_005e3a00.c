void func_005e3a00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005e3a00: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005e3a04: sd $ra, 0($sp)
    v1 = *(int16_t*)((a0) + 0x540);                             // 0x005e3a08: lh $v1, 0x540($a0)
    if (v1 <= 0) goto label_0x5e3a24;                           // 0x005e3a0c: blez $v1, 0x5e3a24
    /* nop */                                                   // 0x005e3a10: nop 
    v0 = *(int16_t*)((a0) + 0xc4c);                             // 0x005e3a14: lh $v0, 0xc4c($a0)
    v0 = (v0 < 0x3e8) ? 1 : 0;                                  // 0x005e3a18: slti $v0, $v0, 0x3e8
    if (v0 != 0) goto label_0x5e3a60;                           // 0x005e3a1c: bnez $v0, 0x5e3a60
    /* nop */                                                   // 0x005e3a20: nop 
label_0x5e3a24:
    if (v1 >= 0) goto label_0x5e3a30;                           // 0x005e3a24: bgez $v1, 0x5e3a30
    /* nop */                                                   // 0x005e3a28: nop 
    *(uint16_t*)((a0) + 0x540) = 0;                             // 0x005e3a2c: sh $zero, 0x540($a0)
label_0x5e3a30:
    v0 = *(int16_t*)((a0) + 0x540);                             // 0x005e3a30: lh $v0, 0x540($a0)
    if (v0 <= 0) goto label_0x5e3a50;                           // 0x005e3a34: blez $v0, 0x5e3a50
    a1 = 4;                                                     // 0x005e3a38: addiu $a1, $zero, 4
    a1 = 4;                                                     // 0x005e3a3c: addiu $a1, $zero, 4
    func_005e3b10();  // 5e3b10                                 // 0x005e3a40: jal 0x5e3b10
    a2 = a1;                                                    // 0x005e3a44: move $a2, $a1
    goto label_0x5e3a6c;                                        // 0x005e3a48: b 0x5e3a6c
    ra = *(int64_t*)(sp);                                       // 0x005e3a4c: ld $ra, 0($sp)
label_0x5e3a50:
    func_005e3b10();  // 5e3b10                                 // 0x005e3a50: jal 0x5e3b10
    a2 = 7;                                                     // 0x005e3a54: addiu $a2, $zero, 7
    goto label_0x5e3a68;                                        // 0x005e3a58: b 0x5e3a68
    /* nop */                                                   // 0x005e3a5c: nop 
label_0x5e3a60:
    func_005e3870();  // 5e3870                                 // 0x005e3a60: jal 0x5e3870
    /* nop */                                                   // 0x005e3a64: nop 
label_0x5e3a68:
    ra = *(int64_t*)(sp);                                       // 0x005e3a68: ld $ra, 0($sp)
label_0x5e3a6c:
    return;                                                     // 0x005e3a6c: jr $ra
    sp = sp + 0x10;                                             // 0x005e3a70: addiu $sp, $sp, 0x10
}