void func_00705e00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00705e00: addiu $sp, $sp, -0x40
    v1 = 0x74 << 16;                                            // 0x00705e04: lui $v1, 0x74
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00705e08: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x00705e0c: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00705e10: sd $s1, 0x18($sp)
    s1 = a2;                                                    // 0x00705e14: move $s1, $a2
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x00705e18: sd $s4, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00705e1c: sd $s2, 0x20($sp)
    v1 = 0x00745698;  // v1 + 0x5698                            // 0x00705e20: addiu $v1, $v1, 0x5698
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x00705e24: sd $s3, 0x28($sp)
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x00705e28: sd $ra, 0x38($sp)
    *(uint32_t*)(s0) = 0;                                       // 0x00705e2c: sw $zero, 0($s0)
    a0 = *(int32_t*)(s1);                                       // 0x00705e30: lw $a0, 0($s1)
    v0 = *(int32_t*)(a0);                                       // 0x00705e34: lw $v0, 0($a0)
    if (v0 != v1) goto label_0x705eb8;                          // 0x00705e38: bne $v0, $v1, 0x705eb8
    s4 = a1;                                                    // 0x00705e3c: move $s4, $a1
    v0 = *(int32_t*)((s1) + 4);                                 // 0x00705e40: lw $v0, 4($s1)
    a0 = 0x103;                                                 // 0x00705e44: addiu $a0, $zero, 0x103
    v1 = *(int32_t*)((v0) + 8);                                 // 0x00705e48: lw $v1, 8($v0)
    if (v1 == a0) goto label_0x705eac;                          // 0x00705e4c: beq $v1, $a0, 0x705eac
    s2 = 1;                                                     // 0x00705e50: addiu $s2, $zero, 1
    a2 = 4;                                                     // 0x00705e54: addiu $a2, $zero, 4
    s3 = 0x103;                                                 // 0x00705e58: addiu $s3, $zero, 0x103
    a2 = s1 + a2;                                               // 0x00705e5c: addu $a2, $s1, $a2
label_0x705e60:
    a0 = sp;                                                    // 0x00705e60: move $a0, $sp
    func_00705e00();  // 705e00                                 // 0x00705e64: jal 0x705e00
    a1 = sp + 4;                                                // 0x00705e68: addiu $a1, $sp, 4
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x705fc4; }  // 0x00705e6c: bnezl $v0, 0x705fc4
    /* (delay slot executed only when the branch above is taken) */  // 0x00705e70: ld $s0, 0x10($sp)
    v1 = *(int32_t*)(sp);                                       // 0x00705e74: lw $v1, 0($sp)
    v0 = *(int32_t*)(s0);                                       // 0x00705e78: lw $v0, 0($s0)
    v0 = v0 + v1;                                               // 0x00705e7c: addu $v0, $v0, $v1
    v1 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x00705e80: sltu $v1, $v0, $v1
    if (v1 != 0) goto label_0x705f78;                           // 0x00705e84: bnez $v1, 0x705f78
    *(uint32_t*)(s0) = v0;                                      // 0x00705e88: sw $v0, 0($s0)
    v0 = *(int32_t*)((sp) + 4);                                 // 0x00705e8c: lw $v0, 4($sp)
    s2 = s2 + v0;                                               // 0x00705e90: addu $s2, $s2, $v0
    a2 = s2 << 2;                                               // 0x00705e94: sll $a2, $s2, 2
    v0 = a2 + s1;                                               // 0x00705e98: addu $v0, $a2, $s1
    v1 = *(int32_t*)(v0);                                       // 0x00705e9c: lw $v1, 0($v0)
    a0 = *(int32_t*)((v1) + 8);                                 // 0x00705ea0: lw $a0, 8($v1)
    if (a0 != s3) goto label_0x705e60;                          // 0x00705ea4: bne $a0, $s3, 0x705e60
    a2 = s1 + a2;                                               // 0x00705ea8: addu $a2, $s1, $a2
label_0x705eac:
    v0 = s2 + 1;                                                // 0x00705eac: addiu $v0, $s2, 1
    goto label_0x705f80;                                        // 0x00705eb0: b 0x705f80
    *(uint32_t*)(s4) = v0;                                      // 0x00705eb4: sw $v0, 0($s4)
label_0x705eb8:
    v0 = *(int32_t*)((a0) + 8);                                 // 0x00705eb8: lw $v0, 8($a0)
    v0 = v0 & 0x800;                                            // 0x00705ebc: andi $v0, $v0, 0x800
    if (v0 == 0) goto label_0x705f20;                           // 0x00705ec0: beqz $v0, 0x705f20
    s2 = 0;                                                     // 0x00705ec4: move $s2, $zero
    a3 = 0;                                                     // 0x00705ec8: move $a3, $zero
    a1 = s1;                                                    // 0x00705ecc: move $a1, $s1
label_0x705ed0:
    a0 = *(int32_t*)(a1);                                       // 0x00705ed0: lw $a0, 0($a1)
    v1 = *(int32_t*)(s0);                                       // 0x00705ed4: lw $v1, 0($s0)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x00705ed8: lw $v0, 4($a0)
    v1 = v1 + v0;                                               // 0x00705edc: addu $v1, $v1, $v0
    *(uint32_t*)(s0) = v1;                                      // 0x00705ee0: sw $v1, 0($s0)
    a0 = *(int32_t*)(a1);                                       // 0x00705ee4: lw $a0, 0($a1)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x00705ee8: lw $v0, 4($a0)
    v1 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x00705eec: sltu $v1, $v1, $v0
    if (v1 != 0) goto label_0x705f78;                           // 0x00705ef0: bnez $v1, 0x705f78
    a1 = a1 + 4;                                                // 0x00705ef4: addiu $a1, $a1, 4
    v1 = *(int32_t*)(a1);                                       // 0x00705ef8: lw $v1, 0($a1)
    a3 = a3 + 4;                                                // 0x00705efc: addiu $a3, $a3, 4
    s2 = s2 + 1;                                                // 0x00705f00: addiu $s2, $s2, 1
    v0 = *(int32_t*)((v1) + 8);                                 // 0x00705f04: lw $v0, 8($v1)
    v0 = v0 & 0x800;                                            // 0x00705f08: andi $v0, $v0, 0x800
    if (v0 != 0) goto label_0x705ed0;                           // 0x00705f0c: bnez $v0, 0x705ed0
    a2 = a3;                                                    // 0x00705f10: move $a2, $a3
    goto label_0x705f28;                                        // 0x00705f14: b 0x705f28
    a2 = a2 + s1;                                               // 0x00705f18: addu $a2, $a2, $s1
    /* nop */                                                   // 0x00705f1c: nop 
label_0x705f20:
    a2 = 0;                                                     // 0x00705f20: move $a2, $zero
    a2 = a2 + s1;                                               // 0x00705f24: addu $a2, $a2, $s1
label_0x705f28:
    a1 = *(int32_t*)(s0);                                       // 0x00705f28: lw $a1, 0($s0)
    a0 = *(int32_t*)(a2);                                       // 0x00705f2c: lw $a0, 0($a2)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x00705f30: lw $v1, 4($a0)
    a1 = a1 + v1;                                               // 0x00705f34: addu $a1, $a1, $v1
    *(uint32_t*)(s0) = a1;                                      // 0x00705f38: sw $a1, 0($s0)
    v1 = *(int32_t*)(a2);                                       // 0x00705f3c: lw $v1, 0($a2)
    a0 = *(int32_t*)((v1) + 4);                                 // 0x00705f40: lw $a0, 4($v1)
    a1 = ((unsigned)a1 < (unsigned)a0) ? 1 : 0;                 // 0x00705f44: sltu $a1, $a1, $a0
    if (a1 != 0) goto label_0x705fc0;                           // 0x00705f48: bnez $a1, 0x705fc0
    v0 = 0x802;                                                 // 0x00705f4c: addiu $v0, $zero, 0x802
    v0 = s2 + 1;                                                // 0x00705f50: addiu $v0, $s2, 1
    a0 = 0x100;                                                 // 0x00705f54: addiu $a0, $zero, 0x100
    *(uint32_t*)(s4) = v0;                                      // 0x00705f58: sw $v0, 0($s4)
    v1 = *(int32_t*)(a2);                                       // 0x00705f5c: lw $v1, 0($a2)
    v0 = *(int32_t*)((v1) + 8);                                 // 0x00705f60: lw $v0, 8($v1)
    v0 = v0 & 0x1ff;                                            // 0x00705f64: andi $v0, $v0, 0x1ff
    if (v0 != a0) { v0 = *(int32_t*)(s1); goto label_0x705f84; }  // 0x00705f68: bnel $v0, $a0, 0x705f84
    /* (delay slot executed only when the branch above is taken) */  // 0x00705f6c: lw $v0, 0($s1)
    goto label_0x705fc0;                                        // 0x00705f70: b 0x705fc0
    v0 = 0;                                                     // 0x00705f74: move $v0, $zero
label_0x705f78:
    goto label_0x705fc0;                                        // 0x00705f78: b 0x705fc0
    v0 = 0x802;                                                 // 0x00705f7c: addiu $v0, $zero, 0x802
label_0x705f80:
    v0 = *(int32_t*)(s1);                                       // 0x00705f80: lw $v0, 0($s1)
label_0x705f84:
    a0 = 0;                                                     // 0x00705f84: move $a0, $zero
    t2 = *(int32_t*)(s0);                                       // 0x00705f88: lw $t2, 0($s0)
    a1 = sp;                                                    // 0x00705f8c: move $a1, $sp
    t0 = *(int32_t*)((v0) + 0xc);                               // 0x00705f90: lw $t0, 0xc($v0)
    a2 = 0;                                                     // 0x00705f94: move $a2, $zero
    a3 = *(int32_t*)((v0) + 8);                                 // 0x00705f98: lw $a3, 8($v0)
    func_0070a938();  // 70a938                                 // 0x00705f9c: jal 0x70a938
    t1 = 0;                                                     // 0x00705fa0: move $t1, $zero
    v1 = *(int32_t*)(s0);                                       // 0x00705fa4: lw $v1, 0($s0)
    a0 = *(int32_t*)(sp);                                       // 0x00705fa8: lw $a0, 0($sp)
    v0 = 0x802;                                                 // 0x00705fac: addiu $v0, $zero, 0x802
    v1 = v1 + a0;                                               // 0x00705fb0: addu $v1, $v1, $a0
    a0 = ((unsigned)v1 < (unsigned)a0) ? 1 : 0;                 // 0x00705fb4: sltu $a0, $v1, $a0
    *(uint32_t*)(s0) = v1;                                      // 0x00705fb8: sw $v1, 0($s0)
    if (a0 == 0) v0 = 0;                                        // 0x00705fbc: movz $v0, $zero, $a0
label_0x705fc0:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00705fc0: ld $s0, 0x10($sp)
label_0x705fc4:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00705fc4: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00705fc8: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x00705fcc: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x00705fd0: ld $s4, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x00705fd4: ld $ra, 0x38($sp)
    return;                                                     // 0x00705fd8: jr $ra
    sp = sp + 0x40;                                             // 0x00705fdc: addiu $sp, $sp, 0x40
}