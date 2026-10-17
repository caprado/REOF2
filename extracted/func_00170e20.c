void func_00170e20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00170e20: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x00170e24: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00170e28: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00170e2c: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00170e30: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x00170e34: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x00170e38: sd $s5, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x00170e3c: sd $s6, 0x30($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00170e40: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x00170e44: sd $ra, 0x38($sp)
    func_00114320();  // 114320                                 // 0x00170e48: jal 0x114320
    a0 = *(int32_t*)((s0) + 0x40);                              // 0x00170e4c: lw $a0, 0x40($s0)
    a0 = *(int32_t*)((s0) + 0x38);                              // 0x00170e50: lw $a0, 0x38($s0)
    t1 = *(int32_t*)((s0) + 0x1c);                              // 0x00170e54: lw $t1, 0x1c($s0)
    v0 = (unsigned)a0 >> 8;                                     // 0x00170e58: srl $v0, $a0, 8
    v1 = (unsigned)a0 >> 0x10;                                  // 0x00170e5c: srl $v1, $a0, 0x10
    v0 = v0 & 0xf;                                              // 0x00170e60: andi $v0, $v0, 0xf
    v1 = v1 & 3;                                                // 0x00170e64: andi $v1, $v1, 3
    v1 = v1 + v0;                                               // 0x00170e68: addu $v1, $v1, $v0
    a3 = *(int32_t*)(s0);                                       // 0x00170e6c: lw $a3, 0($s0)
    v0 = v1 << 4;                                               // 0x00170e70: sll $v0, $v1, 4
    a1 = *(int32_t*)((s0) + 0x24);                              // 0x00170e74: lw $a1, 0x24($s0)
    s2 = t1 - v0;                                               // 0x00170e78: subu $s2, $t1, $v0
    t2 = *(int32_t*)((s0) + 0x28);                              // 0x00170e7c: lw $t2, 0x28($s0)
    v0 = ((unsigned)s2 < (unsigned)a3) ? 1 : 0;                 // 0x00170e80: sltu $v0, $s2, $a3
    s5 = a1 + v1;                                               // 0x00170e84: addu $s5, $a1, $v1
    s6 = a0 & 0x7f;                                             // 0x00170e88: andi $s6, $a0, 0x7f
    s4 = *(int32_t*)((s0) + 0x20);                              // 0x00170e8c: lw $s4, 0x20($s0)
    if (v0 == 0) goto label_0x170f40;                           // 0x00170e90: beqz $v0, 0x170f40
    s3 = t2 | 0x100;                                            // 0x00170e94: ori $s3, $t2, 0x100
    a2 = *(int32_t*)((s0) + 8);                                 // 0x00170e98: lw $a2, 8($s0)
    v0 = 0xfff << 16;                                           // 0x00170e9c: lui $v0, 0xfff
    v1 = *(int32_t*)((s0) + 4);                                 // 0x00170ea0: lw $v1, 4($s0)
    a0 = a3 - s2;                                               // 0x00170ea4: subu $a0, $a3, $s2
    t0 = a2 << 0xb;                                             // 0x00170ea8: sll $t0, $a2, 0xb
    v0 = 0x0fffffff;  // v0 | 0xffff                            // 0x00170eac: ori $v0, $v0, 0xffff
    s4 = v1 & v0;                                               // 0x00170eb0: and $s4, $v1, $v0
    s5 = (unsigned)a0 >> 4;                                     // 0x00170eb4: srl $s5, $a0, 4
    if (t1 == a3) goto label_0x170ecc;                          // 0x00170eb8: beq $t1, $a3, 0x170ecc
    s2 = s2 + t0;                                               // 0x00170ebc: addu $s2, $s2, $t0
    v0 = a3 + t0;                                               // 0x00170ec0: addu $v0, $a3, $t0
    if (t1 != v0) goto label_0x170ed0;                          // 0x00170ec4: bne $t1, $v0, 0x170ed0
    a0 = 3;                                                     // 0x00170ec8: addiu $a0, $zero, 3
label_0x170ecc:
    a0 = 0;                                                     // 0x00170ecc: move $a0, $zero
label_0x170ed0:
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x00170ed0: lw $v1, 0xc($s0)
    v0 = 0xfff << 16;                                           // 0x00170ed4: lui $v0, 0xfff
    v0 = 0x0fffffff;  // v0 | 0xffff                            // 0x00170ed8: ori $v0, $v0, 0xffff
    a0 = a0 << 0x1c;                                            // 0x00170edc: sll $a0, $a0, 0x1c
    v1 = a2 - v1;                                               // 0x00170ee0: subu $v1, $a2, $v1
    v0 = t2 & v0;                                               // 0x00170ee4: and $v0, $t2, $v0
    lo = v1 / a2; hi = v1 % a2;                                 // 0x00170ee8: div $zero, $v1, $a2
    v0 = v0 | a0;                                               // 0x00170eec: or $v0, $v0, $a0
    s3 = v0 | 0x100;                                            // 0x00170ef0: ori $s3, $v0, 0x100
    if (a2 == 0) { /* break (trap) */ goto label_0x170efc; }    // 0x00170ef4: beqzl $a2, 0x170efc
    /* (delay slot executed only when the branch above is taken) */  // 0x00170ef8: break 0, 7
label_0x170efc:
    a1 = hi;                                                    // 0x00170efc: mfhi $a1
    if (a1 < 0) { v1 = *(int32_t*)((s0) + 0x10); goto label_0x170f28; }  // 0x00170f00: bltzl $a1, 0x170f28
    /* (delay slot executed only when the branch above is taken) */  // 0x00170f04: lw $v1, 0x10($s0)
    if (a2 == 0) { /* break (trap) */ goto label_0x170f10; }    // 0x00170f08: beqzl $a2, 0x170f10
    /* (delay slot executed only when the branch above is taken) */  // 0x00170f0c: break 0, 7
label_0x170f10:
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x00170f10: lw $v1, 0x10($s0)
    v0 = (a1 < v1) ? 1 : 0;                                     // 0x00170f14: slt $v0, $a1, $v1
    if (v0 != 0) { v1 = *(int32_t*)((s0) + 0x2c); goto label_0x171028; }  // 0x00170f18: bnezl $v0, 0x171028
    /* (delay slot executed only when the branch above is taken) */  // 0x00170f1c: lw $v1, 0x2c($s0)
    goto label_0x170f2c;                                        // 0x00170f20: b 0x170f2c
    v0 = a2 + -1;                                               // 0x00170f24: addiu $v0, $a2, -1
label_0x170f28:
    v0 = a2 + -1;                                               // 0x00170f28: addiu $v0, $a2, -1
label_0x170f2c:
    v1 = v1 + 1;                                                // 0x00170f2c: addiu $v1, $v1, 1
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x00170f30: sw $v0, 0xc($s0)
    goto label_0x171024;                                        // 0x00170f34: b 0x171024
    *(uint32_t*)((s0) + 0x10) = v1;                             // 0x00170f38: sw $v1, 0x10($s0)
    /* nop */                                                   // 0x00170f3c: nop 
label_0x170f40:
    a1 = t1;                                                    // 0x00170f40: move $a1, $t1
    func_00170660();  // 170660                                 // 0x00170f44: jal 0x170660
    a0 = s0;                                                    // 0x00170f48: move $a0, $s0
    a0 = s0;                                                    // 0x00170f4c: move $a0, $s0
    a1 = s2;                                                    // 0x00170f50: move $a1, $s2
    func_00170660();  // 170660                                 // 0x00170f54: jal 0x170660
    s1 = v0;                                                    // 0x00170f58: move $s1, $v0
    t6 = v0;                                                    // 0x00170f5c: move $t6, $v0
    if (s1 == t6) goto label_0x171024;                          // 0x00170f60: beq $s1, $t6, 0x171024
    t1 = 0xfff << 16;                                           // 0x00170f64: lui $t1, 0xfff
    t4 = *(int32_t*)((s0) + 8);                                 // 0x00170f68: lw $t4, 8($s0)
    t0 = *(int32_t*)(s0);                                       // 0x00170f6c: lw $t0, 0($s0)
    t3 = 3;                                                     // 0x00170f70: addiu $t3, $zero, 3
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x00170f74: lw $v0, 0x1c($s0)
    v1 = t4 << 0xb;                                             // 0x00170f78: sll $v1, $t4, 0xb
    if (v1 == 0) { /* break (trap) */ goto label_0x170f84; }    // 0x00170f7c: beqzl $v1, 0x170f84
    /* (delay slot executed only when the branch above is taken) */  // 0x00170f80: break 0, 7
label_0x170f84:
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x00170f84: lw $a0, 0xc($s0)
    v0 = v0 - t0;                                               // 0x00170f88: subu $v0, $v0, $t0
    t5 = *(int32_t*)((s0) + 0x10);                              // 0x00170f8c: lw $t5, 0x10($s0)
    lo = (unsigned)v0 / (unsigned)v1; hi = (unsigned)v0 % (unsigned)v1;  // 0x00170f90: divu $zero, $v0, $v1
    v1 = s1 << 0xb;                                             // 0x00170f94: sll $v1, $s1, 0xb
    v0 = a0 + t5;                                               // 0x00170f98: addu $v0, $a0, $t5
    a1 = t6 + t4;                                               // 0x00170f9c: addu $a1, $t6, $t4
    a1 = a1 - a0;                                               // 0x00170fa0: subu $a1, $a1, $a0
    v1 = t0 + v1;                                               // 0x00170fa4: addu $v1, $t0, $v1
    a0 = *(int32_t*)((s0) + 0x28);                              // 0x00170fa8: lw $a0, 0x28($s0)
    t2 = *(int32_t*)((s0) + 4);                                 // 0x00170fac: lw $t2, 4($s0)
    t1 = 0x0fffffff;  // t1 | 0xffff                            // 0x00170fb0: ori $t1, $t1, 0xffff
    a0 = a0 & t1;                                               // 0x00170fb4: and $a0, $a0, $t1
    v1 = v1 - s2;                                               // 0x00170fb8: subu $v1, $v1, $s2
    s5 = (unsigned)v1 >> 4;                                     // 0x00170fbc: srl $s5, $v1, 4
    a2 = hi;                                                    // 0x00170fc0: mfhi $a2
    lo = v0 / t4; hi = v0 % t4;                                 // 0x00170fc4: div $zero, $v0, $t4
    a2 = t0 + a2;                                               // 0x00170fc8: addu $a2, $t0, $a2
    v0 = s1 << 4;                                               // 0x00170fcc: sll $v0, $s1, 4
    v0 = v0 + t2;                                               // 0x00170fd0: addu $v0, $v0, $t2
    s4 = v0 & t1;                                               // 0x00170fd4: and $s4, $v0, $t1
    a3 = hi;                                                    // 0x00170fd8: mfhi $a3
    lo = a1 / t4; hi = a1 % t4;                                 // 0x00170fdc: div $zero, $a1, $t4
    a3 = a3 << 0xb;                                             // 0x00170fe0: sll $a3, $a3, 0xb
    t0 = t0 + a3;                                               // 0x00170fe4: addu $t0, $t0, $a3
    a2 = a2 ^ t0;                                               // 0x00170fe8: xor $a2, $a2, $t0
    if (a2 == 0) t3 = 0;                                        // 0x00170fec: movz $t3, $zero, $a2
    t3 = t3 << 0x1c;                                            // 0x00170ff0: sll $t3, $t3, 0x1c
    a0 = a0 | t3;                                               // 0x00170ff4: or $a0, $a0, $t3
    v0 = hi;                                                    // 0x00170ff8: mfhi $v0
    if (v0 < 0) goto label_0x171018;                            // 0x00170ffc: bltz $v0, 0x171018
    s3 = a0 | 0x100;                                            // 0x00171000: ori $s3, $a0, 0x100
    v0 = (v0 < t5) ? 1 : 0;                                     // 0x00171004: slt $v0, $v0, $t5
    if (t4 == 0) { /* break (trap) */ goto label_0x171010; }    // 0x00171008: beqzl $t4, 0x171010
    /* (delay slot executed only when the branch above is taken) */  // 0x0017100c: break 0, 7
label_0x171010:
    if (v0 != 0) { v1 = *(int32_t*)((s0) + 0x2c); goto label_0x171028; }  // 0x00171010: bnezl $v0, 0x171028
    /* (delay slot executed only when the branch above is taken) */  // 0x00171014: lw $v1, 0x2c($s0)
label_0x171018:
    v0 = t5 + 1;                                                // 0x00171018: addiu $v0, $t5, 1
    *(uint32_t*)((s0) + 0xc) = t6;                              // 0x0017101c: sw $t6, 0xc($s0)
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x00171020: sw $v0, 0x10($s0)
label_0x171024:
    v1 = *(int32_t*)((s0) + 0x2c);                              // 0x00171024: lw $v1, 0x2c($s0)
label_0x171028:
    if (v1 == 0) { v1 = 0x1000 << 16; goto label_0x171064; }    // 0x00171028: beqzl $v1, 0x171064
    /* (delay slot executed only when the branch above is taken) */  // 0x0017102c: lui $v1, 0x1000
    v0 = *(int32_t*)((s0) + 0x30);                              // 0x00171030: lw $v0, 0x30($s0)
    if (v0 == 0) goto label_0x171060;                           // 0x00171034: beqz $v0, 0x171060
    v0 = 0x1000 << 16;                                          // 0x00171038: lui $v0, 0x1000
    a0 = 0x1000 << 16;                                          // 0x0017103c: lui $a0, 0x1000
    v0 = 0x1000b010;  // v0 | 0xb010                            // 0x00171040: ori $v0, $v0, 0xb010
    a0 = 0x1000b020;  // a0 | 0xb020                            // 0x00171044: ori $a0, $a0, 0xb020
    g_1000b010 = v1;  // Global at 0x1000b010                   // 0x00171048: sw $v1, 0($v0)
    v1 = *(int32_t*)((s0) + 0x30);                              // 0x0017104c: lw $v1, 0x30($s0)
    g_1000b020 = v1;  // Global at 0x1000b020                   // 0x00171050: sw $v1, 0($a0)
    a0 = *(int32_t*)((s0) + 0x34);                              // 0x00171054: lw $a0, 0x34($s0)
    func_001706b0();  // 1706b0                                 // 0x00171058: jal 0x1706b0
    a0 = a0 | 0x100;                                            // 0x0017105c: ori $a0, $a0, 0x100
label_0x171060:
    v1 = 0x1000 << 16;                                          // 0x00171060: lui $v1, 0x1000
label_0x171064:
    v1 = 0x10002010;  // v1 | 0x2010                            // 0x00171064: ori $v1, $v1, 0x2010
label_0x171068:
    v0 = *(int32_t*)(v1);                                       // 0x00171068: lw $v0, 0($v1)
    /* nop */                                                   // 0x0017106c: nop 
    /* nop */                                                   // 0x00171070: nop 
    /* nop */                                                   // 0x00171074: nop 
    /* nop */                                                   // 0x00171078: nop 
    if (v0 < 0) goto label_0x171068;                            // 0x0017107c: bltz $v0, 0x171068
    v0 = 0x1000 << 16;                                          // 0x00171080: lui $v0, 0x1000
    v1 = 0x1000 << 16;                                          // 0x00171084: lui $v1, 0x1000
    v0 = 0x10002000;  // v0 | 0x2000                            // 0x00171088: ori $v0, $v0, 0x2000
    v1 = 0x10002010;  // v1 | 0x2010                            // 0x0017108c: ori $v1, $v1, 0x2010
    g_10002000 = s6;  // Global at 0x10002000                   // 0x00171090: sw $s6, 0($v0)
    /* nop */                                                   // 0x00171094: nop 
label_0x171098:
    v0 = *(int32_t*)(v1);                                       // 0x00171098: lw $v0, 0($v1)
    /* nop */                                                   // 0x0017109c: nop 
    /* nop */                                                   // 0x001710a0: nop 
    /* nop */                                                   // 0x001710a4: nop 
    /* nop */                                                   // 0x001710a8: nop 
    if (v0 < 0) goto label_0x171098;                            // 0x001710ac: bltz $v0, 0x171098
    v0 = 0x1000 << 16;                                          // 0x001710b0: lui $v0, 0x1000
    v1 = 0x1000 << 16;                                          // 0x001710b4: lui $v1, 0x1000
    a0 = 0x1000 << 16;                                          // 0x001710b8: lui $a0, 0x1000
    v0 = 0x1000b410;  // v0 | 0xb410                            // 0x001710bc: ori $v0, $v0, 0xb410
    v1 = 0x1000b430;  // v1 | 0xb430                            // 0x001710c0: ori $v1, $v1, 0xb430
    a0 = 0x1000b420;  // a0 | 0xb420                            // 0x001710c4: ori $a0, $a0, 0xb420
    g_1000b410 = s2;  // Global at 0x1000b410                   // 0x001710c8: sw $s2, 0($v0)
    g_1000b430 = s4;  // Global at 0x1000b430                   // 0x001710cc: sw $s4, 0($v1)
    g_1000b420 = s5;  // Global at 0x1000b420                   // 0x001710d0: sw $s5, 0($a0)
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x001710d4: lw $v0, 0x10($s0)
    if (v0 == 0) { v0 = *(int32_t*)((s0) + 0x3c); goto label_0x1710ec; }  // 0x001710d8: beqzl $v0, 0x1710ec
    /* (delay slot executed only when the branch above is taken) */  // 0x001710dc: lw $v0, 0x3c($s0)
    func_00170718();  // 170718                                 // 0x001710e0: jal 0x170718
    a0 = s3;                                                    // 0x001710e4: move $a0, $s3
    v0 = *(int32_t*)((s0) + 0x3c);                              // 0x001710e8: lw $v0, 0x3c($s0)
label_0x1710ec:
    v1 = 0x1000 << 16;                                          // 0x001710ec: lui $v1, 0x1000
    v1 = 0x10002010;  // v1 | 0x2010                            // 0x001710f0: ori $v1, $v1, 0x2010
    a0 = 1;                                                     // 0x001710f4: addiu $a0, $zero, 1
    g_10002010 = v0;  // Global at 0x10002010                   // 0x001710f8: sw $v0, 0($v1)
    *(uint32_t*)((s0) + 0x44) = a0;                             // 0x001710fc: sw $a0, 0x44($s0)
    func_00114300();  // 114300                                 // 0x00171100: jal 0x114300
    a0 = *(int32_t*)((s0) + 0x40);                              // 0x00171104: lw $a0, 0x40($s0)
    v0 = 1;                                                     // 0x00171108: addiu $v0, $zero, 1
    s0 = *(int64_t*)(sp);                                       // 0x0017110c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00171110: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00171114: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00171118: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0017111c: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x00171120: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x00171124: ld $s6, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x00171128: ld $ra, 0x38($sp)
    return;                                                     // 0x0017112c: jr $ra
    sp = sp + 0x40;                                             // 0x00171130: addiu $sp, $sp, 0x40
}