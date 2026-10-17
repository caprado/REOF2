void func_001acb70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x001acb70: addiu $sp, $sp, -0x40
    v0 = 0x8000 << 16;                                          // 0x001acb74: lui $v0, 0x8000
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x001acb78: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001acb7c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001acb80: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x001acb84: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x001acb88: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x001acb8c: move $s1, $a1
    s0 = a2;                                                    // 0x001acb90: move $s0, $a2
    a1 = 1;                                                     // 0x001acb94: addiu $a1, $zero, 1
    func_001a7a60();  // 1a7a60                                 // 0x001acb98: jal 0x1a7a60
    a0 = 0x8000000c;  // v0 | 0xc                               // 0x001acb9c: ori $a0, $v0, 0xc
    a0 = s2;                                                    // 0x001acba0: move $a0, $s2
    a1 = s1;                                                    // 0x001acba4: move $a1, $s1
    func_001acc40();  // 1acc40                                 // 0x001acba8: jal 0x1acc40
    a2 = s0;                                                    // 0x001acbac: move $a2, $s0
    if (v0 >= 0) goto label_0x1acbc0;                           // 0x001acbb0: bgez $v0, 0x1acbc0
    s0 = v0;                                                    // 0x001acbb4: move $s0, $v0
    goto label_0x1acc24;                                        // 0x001acbb8: b 0x1acc24
    ra = *(int64_t*)((sp) + 0x30);                              // 0x001acbbc: ld $ra, 0x30($sp)
label_0x1acbc0:
    func_001ab180();  // 1ab180                                 // 0x001acbc0: jal 0x1ab180
    /* nop */                                                   // 0x001acbc4: nop 
    goto label_0x1acbdc;                                        // 0x001acbc8: b 0x1acbdc
    a0 = 1;                                                     // 0x001acbcc: addiu $a0, $zero, 1
label_0x1acbd0:
    func_00113098();  // 113098                                 // 0x001acbd0: jal 0x113098
    a0 = 0;                                                     // 0x001acbd4: move $a0, $zero
    a0 = 1;                                                     // 0x001acbd8: addiu $a0, $zero, 1
label_0x1acbdc:
    func_001a7910();  // 1a7910                                 // 0x001acbdc: jal 0x1a7910
    /* nop */                                                   // 0x001acbe0: nop 
    if (v0 > 0) goto label_0x1acbd0;                            // 0x001acbe4: bgtz $v0, 0x1acbd0
    /* nop */                                                   // 0x001acbe8: nop 
    goto label_0x1acc00;                                        // 0x001acbec: b 0x1acc00
    v0 = 0x8000 << 16;                                          // 0x001acbf0: lui $v0, 0x8000
label_0x1acbf4:
    func_00113098();  // 113098                                 // 0x001acbf4: jal 0x113098
    a0 = 0;                                                     // 0x001acbf8: move $a0, $zero
    v0 = 0x8000 << 16;                                          // 0x001acbfc: lui $v0, 0x8000
label_0x1acc00:
    a1 = 1;                                                     // 0x001acc00: addiu $a1, $zero, 1
    func_001a7a60();  // 1a7a60                                 // 0x001acc04: jal 0x1a7a60
    a0 = 0x8000000c;  // v0 | 0xc                               // 0x001acc08: ori $a0, $v0, 0xc
    if (v0 > 0) goto label_0x1acbf4;                            // 0x001acc0c: bgtz $v0, 0x1acbf4
    /* nop */                                                   // 0x001acc10: nop 
    func_001ab1d0();  // 1ab1d0                                 // 0x001acc14: jal 0x1ab1d0
    /* nop */                                                   // 0x001acc18: nop 
    v0 = s0;                                                    // 0x001acc1c: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x001acc20: ld $ra, 0x30($sp)
label_0x1acc24:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001acc24: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001acc28: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001acc2c: lq $s0, 0($sp)
    return;                                                     // 0x001acc30: jr $ra
    sp = sp + 0x40;                                             // 0x001acc34: addiu $sp, $sp, 0x40
}