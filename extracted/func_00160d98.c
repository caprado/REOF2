void func_00160d98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x00160d98: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0x98) = s1;                             // 0x00160d9c: sd $s1, 0x98($sp)
    s1 = a0;                                                    // 0x00160da0: move $s1, $a0
    *(uint64_t*)((sp) + 0xa0) = s2;                             // 0x00160da4: sd $s2, 0xa0($sp)
    s2 = a1;                                                    // 0x00160da8: move $s2, $a1
    *(uint64_t*)((sp) + 0xa8) = s3;                             // 0x00160dac: sd $s3, 0xa8($sp)
    s3 = a2;                                                    // 0x00160db0: move $s3, $a2
    *(uint64_t*)((sp) + 0xb0) = s4;                             // 0x00160db4: sd $s4, 0xb0($sp)
    *(uint64_t*)((sp) + 0x90) = s0;                             // 0x00160db8: sd $s0, 0x90($sp)
    *(uint64_t*)((sp) + 0xb8) = ra;                             // 0x00160dbc: sd $ra, 0xb8($sp)
    func_0015fc80();  // 15fc80                                 // 0x00160dc0: jal 0x15fc80
    s4 = a3;                                                    // 0x00160dc4: move $s4, $a3
    a0 = 0x23 << 16;                                            // 0x00160dc8: lui $a0, 0x23
    if (v0 != 0) goto label_0x160de8;                           // 0x00160dcc: bnez $v0, 0x160de8
    a0 = 0x00228298;  // a0 + -0x7d68                           // 0x00160dd0: addiu $a0, $a0, -0x7d68
    func_00163410();  // 163410                                 // 0x00160dd4: jal 0x163410
    /* nop */                                                   // 0x00160dd8: nop 
    goto label_0x160e3c;                                        // 0x00160ddc: b 0x160e3c
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x00160de0: ld $s0, 0x90($sp)
    /* nop */                                                   // 0x00160de4: nop 
label_0x160de8:
    v0 = *(int32_t*)(s2);                                       // 0x00160de8: lw $v0, 0($s2)
    if (v0 != 0) goto label_0x160e08;                           // 0x00160dec: bnez $v0, 0x160e08
    a0 = 0x23 << 16;                                            // 0x00160df0: lui $a0, 0x23
    func_00163410();  // 163410                                 // 0x00160df4: jal 0x163410
    a0 = 0x002282d0;  // a0 + -0x7d30                           // 0x00160df8: addiu $a0, $a0, -0x7d30
    goto label_0x160e3c;                                        // 0x00160dfc: b 0x160e3c
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x00160e00: ld $s0, 0x90($sp)
    /* nop */                                                   // 0x00160e04: nop 
label_0x160e08:
    func_00160850();  // 160850                                 // 0x00160e08: jal 0x160850
    a0 = s1;                                                    // 0x00160e0c: move $a0, $s1
    a0 = s1;                                                    // 0x00160e10: move $a0, $s1
    a1 = s2;                                                    // 0x00160e14: move $a1, $s2
    a2 = sp;                                                    // 0x00160e18: move $a2, $sp
    func_00160878();  // 160878                                 // 0x00160e1c: jal 0x160878
    s0 = v0;                                                    // 0x00160e20: move $s0, $v0
    a1 = sp;                                                    // 0x00160e24: move $a1, $sp
    a0 = s0;                                                    // 0x00160e28: move $a0, $s0
    a2 = s3;                                                    // 0x00160e2c: move $a2, $s3
    func_0017bb98();  // 17bb98                                 // 0x00160e30: jal 0x17bb98
    a3 = s4;                                                    // 0x00160e34: move $a3, $s4
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x00160e38: ld $s0, 0x90($sp)
label_0x160e3c:
    s1 = *(int64_t*)((sp) + 0x98);                              // 0x00160e3c: ld $s1, 0x98($sp)
    s2 = *(int64_t*)((sp) + 0xa0);                              // 0x00160e40: ld $s2, 0xa0($sp)
    s3 = *(int64_t*)((sp) + 0xa8);                              // 0x00160e44: ld $s3, 0xa8($sp)
    s4 = *(int64_t*)((sp) + 0xb0);                              // 0x00160e48: ld $s4, 0xb0($sp)
    ra = *(int64_t*)((sp) + 0xb8);                              // 0x00160e4c: ld $ra, 0xb8($sp)
    return;                                                     // 0x00160e50: jr $ra
    sp = sp + 0xc0;                                             // 0x00160e54: addiu $sp, $sp, 0xc0
}