void func_00630c60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00630c60: addiu $sp, $sp, -0x20
    v1 = (int64_t)a1 << 0x38;                                   // 0x00630c64: dsll32 $v1, $a1, 0x18
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00630c68: sd $ra, 0x10($sp)
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00630c6c: dsra32 $v1, $v1, 0x18
    *(vec128_t*)(sp) = s0;                                      // 0x00630c70: sq $s0, 0($sp)
    v0 = 7;                                                     // 0x00630c74: addiu $v0, $zero, 7
    if (v1 == v0) goto label_0x630cb0;                          // 0x00630c78: beq $v1, $v0, 0x630cb0
    s0 = a0;                                                    // 0x00630c7c: move $s0, $a0
    v0 = 6;                                                     // 0x00630c80: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x630c9c;                          // 0x00630c84: beq $v1, $v0, 0x630c9c
    v0 = 2;                                                     // 0x00630c88: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x630c9c;                          // 0x00630c8c: beq $v1, $v0, 0x630c9c
    /* nop */                                                   // 0x00630c90: nop 
    goto label_0x630cc0;                                        // 0x00630c94: b 0x630cc0
    a1 = 0;                                                     // 0x00630c98: move $a1, $zero
label_0x630c9c:
    a0 = s0;                                                    // 0x00630c9c: move $a0, $s0
    func_00630a40();  // 630a40                                 // 0x00630ca0: jal 0x630a40
    a1 = 8;                                                     // 0x00630ca4: addiu $a1, $zero, 8
    goto label_0x630ccc;                                        // 0x00630ca8: b 0x630ccc
    a0 = s0;                                                    // 0x00630cac: move $a0, $s0
label_0x630cb0:
    func_00630a40();  // 630a40                                 // 0x00630cb0: jal 0x630a40
    a1 = 9;                                                     // 0x00630cb4: addiu $a1, $zero, 9
    goto label_0x630cc8;                                        // 0x00630cb8: b 0x630cc8
    /* nop */                                                   // 0x00630cbc: nop 
label_0x630cc0:
    func_00630a40();  // 630a40                                 // 0x00630cc0: jal 0x630a40
    /* nop */                                                   // 0x00630cc4: nop 
label_0x630cc8:
    a0 = s0;                                                    // 0x00630cc8: move $a0, $s0
label_0x630ccc:
    func_0055efb0();  // 55efb0                                 // 0x00630ccc: jal 0x55efb0
    /* nop */                                                   // 0x00630cd0: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00630cd4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00630cd8: lq $s0, 0($sp)
    return;                                                     // 0x00630cdc: jr $ra
    sp = sp + 0x20;                                             // 0x00630ce0: addiu $sp, $sp, 0x20
}