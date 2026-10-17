void func_00706de8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00706de8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00706dec: sd $s1, 0x18($sp)
    s1 = a3;                                                    // 0x00706df0: move $s1, $a3
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x00706df4: sd $s3, 0x28($sp)
    s3 = a0;                                                    // 0x00706df8: move $s3, $a0
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x00706dfc: sd $s4, 0x30($sp)
    s4 = a2;                                                    // 0x00706e00: move $s4, $a2
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x00706e04: sd $s5, 0x38($sp)
    s5 = a1;                                                    // 0x00706e08: move $s5, $a1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00706e0c: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00706e10: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00706e14: sd $ra, 0x40($sp)
    v0 = *(uint8_t*)((s1) + 8);                                 // 0x00706e18: lbu $v0, 8($s1)
    if (v0 == 0) goto label_0x706e48;                           // 0x00706e1c: beqz $v0, 0x706e48
    *(uint8_t*)(sp) = v0;                                       // 0x00706e20: sb $v0, 0($sp)
    v0 = v0 & 0xff;                                             // 0x00706e24: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)8) ? 1 : 0;                  // 0x00706e28: sltiu $v0, $v0, 8
    if (v0 == 0) goto label_0x706f90;                           // 0x00706e2c: beqz $v0, 0x706f90
    v0 = 0x804;                                                 // 0x00706e30: addiu $v0, $zero, 0x804
    t0 = *(int32_t*)((s1) + 4);                                 // 0x00706e34: lw $t0, 4($s1)
    if (t0 != 0) goto label_0x706e50;                           // 0x00706e38: bnez $t0, 0x706e50
    s0 = t0;                                                    // 0x00706e3c: move $s0, $t0
    goto label_0x706f94;                                        // 0x00706e40: b 0x706f94
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00706e44: ld $s0, 0x10($sp)
label_0x706e48:
    t0 = *(int32_t*)((s1) + 4);                                 // 0x00706e48: lw $t0, 4($s1)
    s0 = t0;                                                    // 0x00706e4c: move $s0, $t0
label_0x706e50:
    if (s0 == 0) goto label_0x706ebc;                           // 0x00706e50: beqz $s0, 0x706ebc
    a0 = *(uint8_t*)(sp);                                       // 0x00706e54: lbu $a0, 0($sp)
    v1 = *(int32_t*)(s1);                                       // 0x00706e58: lw $v1, 0($s1)
    v1 = v1 + s0;                                               // 0x00706e5c: addu $v1, $v1, $s0
    v1 = v1 + -1;                                               // 0x00706e60: addiu $v1, $v1, -1
    v0 = *(uint8_t*)(v1);                                       // 0x00706e64: lbu $v0, 0($v1)
    v0 = v0 >> a0;                                              // 0x00706e68: srav $v0, $v0, $a0
    v0 = v0 & 1;                                                // 0x00706e6c: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x706eb4;                           // 0x00706e70: bnez $v0, 0x706eb4
    a1 = v1;                                                    // 0x00706e74: move $a1, $v1
    a2 = 8;                                                     // 0x00706e78: addiu $a2, $zero, 8
    v0 = a0 + 1;                                                // 0x00706e7c: addiu $v0, $a0, 1
label_0x706e80:
    v1 = v0 & 0xff;                                             // 0x00706e80: andi $v1, $v0, 0xff
    if (v1 != a2) goto label_0x706e98;                          // 0x00706e84: bne $v1, $a2, 0x706e98
    *(uint8_t*)(sp) = v0;                                       // 0x00706e88: sb $v0, 0($sp)
    *(uint8_t*)(sp) = 0;                                        // 0x00706e8c: sb $zero, 0($sp)
    a1 = a1 + -1;                                               // 0x00706e90: addiu $a1, $a1, -1
    s0 = s0 + -1;                                               // 0x00706e94: addiu $s0, $s0, -1
label_0x706e98:
    if (s0 == 0) goto label_0x706ebc;                           // 0x00706e98: beqz $s0, 0x706ebc
    a0 = *(uint8_t*)(sp);                                       // 0x00706e9c: lbu $a0, 0($sp)
    v0 = *(uint8_t*)(a1);                                       // 0x00706ea0: lbu $v0, 0($a1)
    v0 = v0 >> a0;                                              // 0x00706ea4: srav $v0, $v0, $a0
    v0 = v0 & 1;                                                // 0x00706ea8: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x706e80;                           // 0x00706eac: beqz $v0, 0x706e80
    v0 = a0 + 1;                                                // 0x00706eb0: addiu $v0, $a0, 1
label_0x706eb4:
    if (s0 != 0) goto label_0x706ee0;                           // 0x00706eb4: bnez $s0, 0x706ee0
    s2 = s5 | 0x800;                                            // 0x00706eb8: ori $s2, $s5, 0x800
label_0x706ebc:
    a0 = s3;                                                    // 0x00706ebc: move $a0, $s3
    a1 = s5;                                                    // 0x00706ec0: move $a1, $s5
    a2 = s4;                                                    // 0x00706ec4: move $a2, $s4
    a3 = sp;                                                    // 0x00706ec8: move $a3, $sp
    t0 = 1;                                                     // 0x00706ecc: addiu $t0, $zero, 1
    func_00705a08();  // 705a08                                 // 0x00706ed0: jal 0x705a08
    *(uint8_t*)(sp) = 0;                                        // 0x00706ed4: sb $zero, 0($sp)
    goto label_0x706f94;                                        // 0x00706ed8: b 0x706f94
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00706edc: ld $s0, 0x10($sp)
label_0x706ee0:
    a0 = s3;                                                    // 0x00706ee0: move $a0, $s3
    a1 = s2;                                                    // 0x00706ee4: move $a1, $s2
    a2 = s4;                                                    // 0x00706ee8: move $a2, $s4
    a3 = sp;                                                    // 0x00706eec: move $a3, $sp
    func_00705a08();  // 705a08                                 // 0x00706ef0: jal 0x705a08
    t0 = 1;                                                     // 0x00706ef4: addiu $t0, $zero, 1
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x706f94; }  // 0x00706ef8: bnezl $v0, 0x706f94
    /* (delay slot executed only when the branch above is taken) */  // 0x00706efc: ld $s0, 0x10($sp)
    v0 = *(uint8_t*)(sp);                                       // 0x00706f00: lbu $v0, 0($sp)
    if (v0 == 0) goto label_0x706f78;                           // 0x00706f04: beqz $v0, 0x706f78
    v0 = ((unsigned)s0 < (unsigned)2) ? 1 : 0;                  // 0x00706f08: sltiu $v0, $s0, 2
    if (v0 != 0) { v0 = *(int32_t*)(s1); goto label_0x706f38; } // 0x00706f0c: bnezl $v0, 0x706f38
    /* (delay slot executed only when the branch above is taken) */  // 0x00706f10: lw $v0, 0($s1)
    a3 = *(int32_t*)(s1);                                       // 0x00706f14: lw $a3, 0($s1)
    a1 = s2;                                                    // 0x00706f18: move $a1, $s2
    a0 = s3;                                                    // 0x00706f1c: move $a0, $s3
    a2 = s4;                                                    // 0x00706f20: move $a2, $s4
    func_00705a08();  // 705a08                                 // 0x00706f24: jal 0x705a08
    t0 = s0 + -1;                                               // 0x00706f28: addiu $t0, $s0, -1
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x706f94; }  // 0x00706f2c: bnezl $v0, 0x706f94
    /* (delay slot executed only when the branch above is taken) */  // 0x00706f30: ld $s0, 0x10($sp)
    v0 = *(int32_t*)(s1);                                       // 0x00706f34: lw $v0, 0($s1)
label_0x706f38:
    t0 = -1;                                                    // 0x00706f38: addiu $t0, $zero, -1
    a2 = *(uint8_t*)(sp);                                       // 0x00706f3c: lbu $a2, 0($sp)
    a0 = s3;                                                    // 0x00706f40: move $a0, $s3
    v0 = v0 + s0;                                               // 0x00706f44: addu $v0, $v0, $s0
    a1 = s5;                                                    // 0x00706f48: move $a1, $s5
    v1 = *(uint8_t*)((v0) + -1);                                // 0x00706f4c: lbu $v1, -1($v0)
    t0 = t0 << a2;                                              // 0x00706f50: sllv $t0, $t0, $a2
    a3 = sp + 1;                                                // 0x00706f54: addiu $a3, $sp, 1
    a2 = s4;                                                    // 0x00706f58: move $a2, $s4
    v1 = v1 & t0;                                               // 0x00706f5c: and $v1, $v1, $t0
    t0 = 1;                                                     // 0x00706f60: addiu $t0, $zero, 1
    func_00705a08();  // 705a08                                 // 0x00706f64: jal 0x705a08
    *(uint8_t*)((sp) + 1) = v1;                                 // 0x00706f68: sb $v1, 1($sp)
    goto label_0x706f94;                                        // 0x00706f6c: b 0x706f94
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00706f70: ld $s0, 0x10($sp)
    /* nop */                                                   // 0x00706f74: nop 
label_0x706f78:
    a3 = *(int32_t*)(s1);                                       // 0x00706f78: lw $a3, 0($s1)
    a0 = s3;                                                    // 0x00706f7c: move $a0, $s3
    a1 = s5;                                                    // 0x00706f80: move $a1, $s5
    a2 = s4;                                                    // 0x00706f84: move $a2, $s4
    func_00705a08();  // 705a08                                 // 0x00706f88: jal 0x705a08
    t0 = s0;                                                    // 0x00706f8c: move $t0, $s0
label_0x706f90:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00706f90: ld $s0, 0x10($sp)
label_0x706f94:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00706f94: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00706f98: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x00706f9c: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x00706fa0: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x00706fa4: ld $s5, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00706fa8: ld $ra, 0x40($sp)
    return;                                                     // 0x00706fac: jr $ra
    sp = sp + 0x50;                                             // 0x00706fb0: addiu $sp, $sp, 0x50
}