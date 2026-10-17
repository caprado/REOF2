void func_00164d60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00164d60: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x00164d64: sd $s4, 0x30($sp)
    s4 = a1;                                                    // 0x00164d68: move $s4, $a1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00164d6c: sd $s1, 0x18($sp)
    s1 = s4;                                                    // 0x00164d70: move $s1, $s4
    v1 = s1 + 0x24;                                             // 0x00164d74: addiu $v1, $s1, 0x24
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00164d78: sd $s2, 0x20($sp)
    v0 = ((unsigned)s1 < (unsigned)v1) ? 1 : 0;                 // 0x00164d7c: sltu $v0, $s1, $v1
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x00164d80: sd $s3, 0x28($sp)
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x00164d84: sd $s5, 0x38($sp)
    s5 = 0;                                                     // 0x00164d88: move $s5, $zero
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x00164d8c: sd $s6, 0x40($sp)
    s6 = 0;                                                     // 0x00164d90: move $s6, $zero
    *(uint64_t*)((sp) + 0x50) = fp;                             // 0x00164d94: sd $fp, 0x50($sp)
    fp = a0;                                                    // 0x00164d98: move $fp, $a0
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00164d9c: sd $s0, 0x10($sp)
    s2 = s4 + a2;                                               // 0x00164da0: addu $s2, $s4, $a2
    *(uint64_t*)((sp) + 0x48) = s7;                             // 0x00164da4: sd $s7, 0x48($sp)
    s3 = 0;                                                     // 0x00164da8: move $s3, $zero
    if (v0 == 0) goto label_0x164e20;                           // 0x00164dac: beqz $v0, 0x164e20
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x00164db0: sd $ra, 0x58($sp)
    s7 = v1;                                                    // 0x00164db4: move $s7, $v1
    s3 = 0;                                                     // 0x00164db8: move $s3, $zero
    /* nop */                                                   // 0x00164dbc: nop 
label_0x164dc0:
    s0 = s1;                                                    // 0x00164dc0: move $s0, $s1
label_0x164dc4:
    v0 = ((unsigned)s0 < (unsigned)s2) ? 1 : 0;                 // 0x00164dc4: sltu $v0, $s0, $s2
    if (v0 == 0) goto label_0x164e08;                           // 0x00164dc8: beqz $v0, 0x164e08
    /* nop */                                                   // 0x00164dcc: nop 
    v0 = *(int8_t*)(s0);                                        // 0x00164dd0: lb $v0, 0($s0)
    if (v0 >= 0) { s0 = s0 + 0x12; goto label_0x164dc4; }       // 0x00164dd4: bgezl $v0, 0x164dc4
    /* (delay slot executed only when the branch above is taken) */  // 0x00164dd8: addiu $s0, $s0, 0x12
    a0 = s0;                                                    // 0x00164ddc: move $a0, $s0
    a1 = 0x12;                                                  // 0x00164de0: addiu $a1, $zero, 0x12
    a2 = sp;                                                    // 0x00164de4: move $a2, $sp
    func_00132f00();  // 132f00                                 // 0x00164de8: jal 0x132f00
    s3 = 1;                                                     // 0x00164dec: addiu $s3, $zero, 1
    if (v0 == 0) goto label_0x164e08;                           // 0x00164df0: beqz $v0, 0x164e08
    v0 = ((unsigned)s5 < (unsigned)s0) ? 1 : 0;                 // 0x00164df4: sltu $v0, $s5, $s0
    if (v0 == 0) goto label_0x164e08;                           // 0x00164df8: beqz $v0, 0x164e08
    /* nop */                                                   // 0x00164dfc: nop 
    s5 = s0;                                                    // 0x00164e00: move $s5, $s0
    s6 = s1;                                                    // 0x00164e04: move $s6, $s1
label_0x164e08:
    if (s3 == 0) goto label_0x164e4c;                           // 0x00164e08: beqz $s3, 0x164e4c
    v0 = s1;                                                    // 0x00164e0c: move $v0, $s1
    s1 = s1 + 2;                                                // 0x00164e10: addiu $s1, $s1, 2
    v0 = ((unsigned)s1 < (unsigned)s7) ? 1 : 0;                 // 0x00164e14: sltu $v0, $s1, $s7
    if (v0 != 0) { s3 = 0; goto label_0x164dc0; }               // 0x00164e18: bnezl $v0, 0x164dc0
    /* (delay slot executed only when the branch above is taken) */  // 0x00164e1c: move $s3, $zero
label_0x164e20:
    if (s3 == 0) goto label_0x164e4c;                           // 0x00164e20: beqz $s3, 0x164e4c
    v0 = s1;                                                    // 0x00164e24: move $v0, $s1
    if (s6 != 0) { s1 = s6; goto label_0x164e48; }              // 0x00164e28: bnezl $s6, 0x164e48
    /* (delay slot executed only when the branch above is taken) */  // 0x00164e2c: move $s1, $s6
    a1 = 0xff00 << 16;                                          // 0x00164e30: lui $a1, 0xff00
    a0 = fp;                                                    // 0x00164e34: move $a0, $fp
    func_001698d0();  // 1698d0                                 // 0x00164e38: jal 0x1698d0
    a1 = 0xff000c0a;  // a1 | 0xc0a                             // 0x00164e3c: ori $a1, $a1, 0xc0a
    goto label_0x164e4c;                                        // 0x00164e40: b 0x164e4c
    v0 = s4;                                                    // 0x00164e44: move $v0, $s4
label_0x164e48:
    v0 = s1;                                                    // 0x00164e48: move $v0, $s1
label_0x164e4c:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00164e4c: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00164e50: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00164e54: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x00164e58: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x00164e5c: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x00164e60: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x00164e64: ld $s6, 0x40($sp)
    s7 = *(int64_t*)((sp) + 0x48);                              // 0x00164e68: ld $s7, 0x48($sp)
    fp = *(int64_t*)((sp) + 0x50);                              // 0x00164e6c: ld $fp, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x00164e70: ld $ra, 0x58($sp)
    return;                                                     // 0x00164e74: jr $ra
    sp = sp + 0x60;                                             // 0x00164e78: addiu $sp, $sp, 0x60
}