void func_006f4e08() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x2f0;                                           // 0x006f4e08: addiu $sp, $sp, -0x2f0
    *(uint64_t*)((sp) + 0x2c0) = s7;                            // 0x006f4e0c: sd $s7, 0x2c0($sp)
    a0 = sp;                                                    // 0x006f4e10: move $a0, $sp
    *(uint64_t*)((sp) + 0x270) = s2;                            // 0x006f4e14: sd $s2, 0x270($sp)
    s7 = a3;                                                    // 0x006f4e18: move $s7, $a3
    *(uint64_t*)((sp) + 0x260) = s1;                            // 0x006f4e1c: sd $s1, 0x260($sp)
    s2 = a1;                                                    // 0x006f4e20: move $s2, $a1
    *(uint64_t*)((sp) + 0x250) = s0;                            // 0x006f4e24: sd $s0, 0x250($sp)
    s1 = a2;                                                    // 0x006f4e28: move $s1, $a2
    *(uint64_t*)((sp) + 0x2d0) = fp;                            // 0x006f4e2c: sd $fp, 0x2d0($sp)
    s0 = t1;                                                    // 0x006f4e30: move $s0, $t1
    *(uint64_t*)((sp) + 0x2b0) = s6;                            // 0x006f4e34: sd $s6, 0x2b0($sp)
    *(uint64_t*)((sp) + 0x2a0) = s5;                            // 0x006f4e38: sd $s5, 0x2a0($sp)
    *(uint64_t*)((sp) + 0x290) = s4;                            // 0x006f4e3c: sd $s4, 0x290($sp)
    *(uint64_t*)((sp) + 0x280) = s3;                            // 0x006f4e40: sd $s3, 0x280($sp)
    *(uint64_t*)((sp) + 0x2e0) = ra;                            // 0x006f4e44: sd $ra, 0x2e0($sp)
    *(uint32_t*)((sp) + 0x23c) = t0;                            // 0x006f4e48: sw $t0, 0x23c($sp)
    *(uint32_t*)((sp) + 0x234) = 0;                             // 0x006f4e4c: sw $zero, 0x234($sp)
    func_006c43d0();  // 6c43d0                                 // 0x006f4e50: jal 0x6c43d0
    *(uint32_t*)((sp) + 0x230) = 0;                             // 0x006f4e54: sw $zero, 0x230($sp)
    s6 = sp + 0x110;                                            // 0x006f4e58: addiu $s6, $sp, 0x110
    v0 = 0x803;                                                 // 0x006f4e5c: addiu $v0, $zero, 0x803
    *(uint32_t*)((sp) + 0x240) = 0;                             // 0x006f4e60: sw $zero, 0x240($sp)
    a0 = s6;                                                    // 0x006f4e64: move $a0, $s6
    func_006c4330();  // 6c4330                                 // 0x006f4e68: jal 0x6c4330
    *(uint32_t*)((sp) + 0x244) = v0;                            // 0x006f4e6c: sw $v0, 0x244($sp)
    s5 = sp + 0x130;                                            // 0x006f4e70: addiu $s5, $sp, 0x130
    a0 = s5;                                                    // 0x006f4e74: move $a0, $s5
    func_006c4330();  // 6c4330                                 // 0x006f4e78: jal 0x6c4330
    s3 = s5;                                                    // 0x006f4e7c: move $s3, $s5
    s4 = sp + 0x150;                                            // 0x006f4e80: addiu $s4, $sp, 0x150
    a0 = s4;                                                    // 0x006f4e84: move $a0, $s4
    func_006c4330();  // 6c4330                                 // 0x006f4e88: jal 0x6c4330
    fp = s4;                                                    // 0x006f4e8c: move $fp, $s4
    func_006c4118();  // 6c4118                                 // 0x006f4e90: jal 0x6c4118
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006f4e94: lw $a0, 0x10($s0)
    a0 = v0 + 7;                                                // 0x006f4e98: addiu $a0, $v0, 7
    v1 = -1;                                                    // 0x006f4e9c: addiu $v1, $zero, -1
    v0 = v0 + 0xe;                                              // 0x006f4ea0: addiu $v0, $v0, 0xe
    v1 = (v1 < a0) ? 1 : 0;                                     // 0x006f4ea4: slt $v1, $v1, $a0
    if (v1 != 0) v0 = a0;                                       // 0x006f4ea8: movn $v0, $a0, $v1
    v0 = v0 >> 3;                                               // 0x006f4eac: sra $v0, $v0, 3
    v0 = (v0 < s1) ? 1 : 0;                                     // 0x006f4eb0: slt $v0, $v0, $s1
    if (v0 != 0) goto label_0x6f4ecc;                           // 0x006f4eb4: bnez $v0, 0x6f4ecc
    v0 = 0x64;                                                  // 0x006f4eb8: addiu $v0, $zero, 0x64
    v0 = (s1 < 0x35) ? 1 : 0;                                   // 0x006f4ebc: slti $v0, $s1, 0x35
    if (v0 != 0) { v1 = *(int32_t*)((s0) + 0x20); goto label_0x6f4ed4; }  // 0x006f4ec0: bnezl $v0, 0x6f4ed4
    /* (delay slot executed only when the branch above is taken) */  // 0x006f4ec4: lw $v1, 0x20($s0)
    v0 = 0x64;                                                  // 0x006f4ec8: addiu $v0, $zero, 0x64
label_0x6f4ecc:
    goto label_0x6f5058;                                        // 0x006f4ecc: b 0x6f5058
    *(uint32_t*)((sp) + 0x244) = v0;                            // 0x006f4ed0: sw $v0, 0x244($sp)
label_0x6f4ed4:
    if (v1 == 0) goto label_0x6f4eec;                           // 0x006f4ed4: beqz $v1, 0x6f4eec
    a0 = s0;                                                    // 0x006f4ed8: move $a0, $s0
    v0 = *(int32_t*)((s0) + 0x24);                              // 0x006f4edc: lw $v0, 0x24($s0)
    if (v0 != 0) { *(uint32_t*)((sp) + 0x230) = v1; goto label_0x6f4f0c; }  // 0x006f4ee0: bnezl $v0, 0x6f4f0c
    /* (delay slot executed only when the branch above is taken) */  // 0x006f4ee4: sw $v1, 0x230($sp)
    a0 = s0;                                                    // 0x006f4ee8: move $a0, $s0
label_0x6f4eec:
    a1 = sp;                                                    // 0x006f4eec: move $a1, $sp
    a2 = sp + 0x230;                                            // 0x006f4ef0: addiu $a2, $sp, 0x230
    func_006d1f38();  // 6d1f38                                 // 0x006f4ef4: jal 0x6d1f38
    a3 = sp + 0x234;                                            // 0x006f4ef8: addiu $a3, $sp, 0x234
    if (v0 == 0) goto label_0x6f505c;                           // 0x006f4efc: beqz $v0, 0x6f505c
    a2 = *(int32_t*)((sp) + 0x244);                             // 0x006f4f00: lw $a2, 0x244($sp)
    goto label_0x6f4f1c;                                        // 0x006f4f04: b 0x6f4f1c
    a0 = s2;                                                    // 0x006f4f08: move $a0, $s2
label_0x6f4f0c:
    *(uint32_t*)((sp) + 0x234) = v0;                            // 0x006f4f0c: sw $v0, 0x234($sp)
    *(uint32_t*)((s0) + 0x20) = 0;                              // 0x006f4f10: sw $zero, 0x20($s0)
    *(uint32_t*)((s0) + 0x24) = 0;                              // 0x006f4f14: sw $zero, 0x24($s0)
    a0 = s2;                                                    // 0x006f4f18: move $a0, $s2
label_0x6f4f1c:
    a1 = s1;                                                    // 0x006f4f1c: move $a1, $s1
    func_006c4740();  // 6c4740                                 // 0x006f4f20: jal 0x6c4740
    a2 = s6;                                                    // 0x006f4f24: move $a2, $s6
    if (v0 == 0) goto label_0x6f5058;                           // 0x006f4f28: beqz $v0, 0x6f5058
    a2 = *(int32_t*)((sp) + 0x234);                             // 0x006f4f2c: lw $a2, 0x234($sp)
    a1 = *(int32_t*)((s0) + 0x1c);                              // 0x006f4f30: lw $a1, 0x1c($s0)
    a0 = s5;                                                    // 0x006f4f34: move $a0, $s5
    t0 = sp;                                                    // 0x006f4f38: move $t0, $sp
    func_006c8a58();  // 6c8a58                                 // 0x006f4f3c: jal 0x6c8a58
    a3 = *(int32_t*)((s0) + 0x10);                              // 0x006f4f40: lw $a3, 0x10($s0)
    if (v0 == 0) goto label_0x6f5058;                           // 0x006f4f44: beqz $v0, 0x6f5058
    a1 = s3;                                                    // 0x006f4f48: move $a1, $s3
    a2 = sp + 0x110;                                            // 0x006f4f4c: addiu $a2, $sp, 0x110
    func_006c30f8();  // 6c30f8                                 // 0x006f4f50: jal 0x6c30f8
    a0 = s4;                                                    // 0x006f4f54: move $a0, $s4
    if (v0 == 0) goto label_0x6f505c;                           // 0x006f4f58: beqz $v0, 0x6f505c
    a2 = *(int32_t*)((sp) + 0x244);                             // 0x006f4f5c: lw $a2, 0x244($sp)
    a1 = *(int32_t*)((s0) + 0x10);                              // 0x006f4f60: lw $a1, 0x10($s0)
    func_006c4990();  // 6c4990                                 // 0x006f4f64: jal 0x6c4990
    a0 = fp;                                                    // 0x006f4f68: move $a0, $fp
    if (v0 <= 0) goto label_0x6f4f80;                           // 0x006f4f6c: blez $v0, 0x6f4f80
    a0 = s4;                                                    // 0x006f4f70: move $a0, $s4
    a2 = *(int32_t*)((s0) + 0x10);                              // 0x006f4f74: lw $a2, 0x10($s0)
    func_006c34f8();  // 6c34f8                                 // 0x006f4f78: jal 0x6c34f8
    a1 = s4;                                                    // 0x006f4f7c: move $a1, $s4
label_0x6f4f80:
    a3 = *(int32_t*)((s0) + 0x10);                              // 0x006f4f80: lw $a3, 0x10($s0)
    a0 = s4;                                                    // 0x006f4f84: move $a0, $s4
    a2 = *(int32_t*)((sp) + 0x230);                             // 0x006f4f88: lw $a2, 0x230($sp)
    a1 = s4;                                                    // 0x006f4f8c: move $a1, $s4
    func_006c8a58();  // 6c8a58                                 // 0x006f4f90: jal 0x6c8a58
    t0 = sp;                                                    // 0x006f4f94: move $t0, $sp
    if (v0 == 0) goto label_0x6f5058;                           // 0x006f4f98: beqz $v0, 0x6f5058
    v0 = sp + 0x170;                                            // 0x006f4f9c: addiu $v0, $sp, 0x170
    s0 = 2;                                                     // 0x006f4fa0: addiu $s0, $zero, 2
    a1 = v0;                                                    // 0x006f4fa4: move $a1, $v0
    *(uint32_t*)((sp) + 0x1f8) = v0;                            // 0x006f4fa8: sw $v0, 0x1f8($sp)
    v0 = 1;                                                     // 0x006f4fac: addiu $v0, $zero, 1
    a0 = *(int32_t*)((sp) + 0x234);                             // 0x006f4fb0: lw $a0, 0x234($sp)
    *(uint32_t*)((sp) + 0x1f4) = s0;                            // 0x006f4fb4: sw $s0, 0x1f4($sp)
    func_006c4880();  // 6c4880                                 // 0x006f4fb8: jal 0x6c4880
    *(uint32_t*)((sp) + 0x240) = v0;                            // 0x006f4fbc: sw $v0, 0x240($sp)
    v1 = sp + 0x1b0;                                            // 0x006f4fc0: addiu $v1, $sp, 0x1b0
    *(uint32_t*)((sp) + 0x214) = s0;                            // 0x006f4fc4: sw $s0, 0x214($sp)
    *(uint32_t*)((sp) + 0x1f0) = v0;                            // 0x006f4fc8: sw $v0, 0x1f0($sp)
    a1 = v1;                                                    // 0x006f4fcc: move $a1, $v1
    *(uint32_t*)((sp) + 0x218) = v1;                            // 0x006f4fd0: sw $v1, 0x218($sp)
    func_006c4880();  // 6c4880                                 // 0x006f4fd4: jal 0x6c4880
    a0 = s4;                                                    // 0x006f4fd8: move $a0, $s4
    s3 = sp + 0x1f0;                                            // 0x006f4fdc: addiu $s3, $sp, 0x1f0
    *(uint32_t*)((sp) + 0x210) = v0;                            // 0x006f4fe0: sw $v0, 0x210($sp)
    a0 = s3;                                                    // 0x006f4fe4: move $a0, $s3
    func_006bda38();  // 6bda38                                 // 0x006f4fe8: jal 0x6bda38
    a1 = 0;                                                     // 0x006f4fec: move $a1, $zero
    s2 = sp + 0x210;                                            // 0x006f4ff0: addiu $s2, $sp, 0x210
    s0 = v0;                                                    // 0x006f4ff4: move $s0, $v0
    a0 = s2;                                                    // 0x006f4ff8: move $a0, $s2
    func_006bda38();  // 6bda38                                 // 0x006f4ffc: jal 0x6bda38
    a1 = 0;                                                     // 0x006f5000: move $a1, $zero
    s1 = sp + 0x238;                                            // 0x006f5004: addiu $s1, $sp, 0x238
    s0 = v0 + s0;  // 64-bit                                    // 0x006f5008: daddu $s0, $v0, $s0
    a2 = (int64_t)s0 << 0x20;                                   // 0x006f500c: dsll32 $a2, $s0, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006f5010: dsra32 $a2, $a2, 0
    *(uint32_t*)((sp) + 0x238) = s7;                            // 0x006f5014: sw $s7, 0x238($sp)
    a0 = s1;                                                    // 0x006f5018: move $a0, $s1
    a1 = 1;                                                     // 0x006f501c: addiu $a1, $zero, 1
    a3 = 0x10;                                                  // 0x006f5020: addiu $a3, $zero, 0x10
    func_006bf050();  // 6bf050                                 // 0x006f5024: jal 0x6bf050
    t0 = 0;                                                     // 0x006f5028: move $t0, $zero
    a0 = s3;                                                    // 0x006f502c: move $a0, $s3
    func_006bda38();  // 6bda38                                 // 0x006f5030: jal 0x6bda38
    a1 = s1;                                                    // 0x006f5034: move $a1, $s1
    a0 = s2;                                                    // 0x006f5038: move $a0, $s2
    func_006bda38();  // 6bda38                                 // 0x006f503c: jal 0x6bda38
    a1 = s1;                                                    // 0x006f5040: move $a1, $s1
    v1 = *(int32_t*)((sp) + 0x238);                             // 0x006f5044: lw $v1, 0x238($sp)
    v0 = *(int32_t*)((sp) + 0x23c);                             // 0x006f5048: lw $v0, 0x23c($sp)
    v1 = v1 - s7;                                               // 0x006f504c: subu $v1, $v1, $s7
    goto label_0x6f5070;                                        // 0x006f5050: b 0x6f5070
    *(uint32_t*)(v0) = v1;                                      // 0x006f5054: sw $v1, 0($v0)
label_0x6f5058:
    a2 = *(int32_t*)((sp) + 0x244);                             // 0x006f5058: lw $a2, 0x244($sp)
label_0x6f505c:
    a0 = 0xa;                                                   // 0x006f505c: addiu $a0, $zero, 0xa
    a1 = 0x69;                                                  // 0x006f5060: addiu $a1, $zero, 0x69
    a3 = 0;                                                     // 0x006f5064: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f5068: jal 0x6d3230
    t0 = 0;                                                     // 0x006f506c: move $t0, $zero
label_0x6f5070:
    func_006c4408();  // 6c4408                                 // 0x006f5070: jal 0x6c4408
    a0 = sp;                                                    // 0x006f5074: move $a0, $sp
    a0 = *(int32_t*)((sp) + 0x230);                             // 0x006f5078: lw $a0, 0x230($sp)
    if (a0 == 0) { a0 = *(int32_t*)((sp) + 0x234); goto label_0x6f5090; }  // 0x006f507c: beqzl $a0, 0x6f5090
    /* (delay slot executed only when the branch above is taken) */  // 0x006f5080: lw $a0, 0x234($sp)
    func_006c4160();  // 6c4160                                 // 0x006f5084: jal 0x6c4160
    /* nop */                                                   // 0x006f5088: nop 
    a0 = *(int32_t*)((sp) + 0x234);                             // 0x006f508c: lw $a0, 0x234($sp)
label_0x6f5090:
    if (a0 == 0) goto label_0x6f50a0;                           // 0x006f5090: beqz $a0, 0x6f50a0
    /* nop */                                                   // 0x006f5094: nop 
    func_006c4160();  // 6c4160                                 // 0x006f5098: jal 0x6c4160
    /* nop */                                                   // 0x006f509c: nop 
label_0x6f50a0:
    func_006c4160();  // 6c4160                                 // 0x006f50a0: jal 0x6c4160
    a0 = s6;                                                    // 0x006f50a4: move $a0, $s6
    func_006c4160();  // 6c4160                                 // 0x006f50a8: jal 0x6c4160
    a0 = s5;                                                    // 0x006f50ac: move $a0, $s5
    func_006c4160();  // 6c4160                                 // 0x006f50b0: jal 0x6c4160
    a0 = s4;                                                    // 0x006f50b4: move $a0, $s4
    v0 = *(int32_t*)((sp) + 0x240);                             // 0x006f50b8: lw $v0, 0x240($sp)
    ra = *(int64_t*)((sp) + 0x2e0);                             // 0x006f50bc: ld $ra, 0x2e0($sp)
    fp = *(int64_t*)((sp) + 0x2d0);                             // 0x006f50c0: ld $fp, 0x2d0($sp)
    s7 = *(int64_t*)((sp) + 0x2c0);                             // 0x006f50c4: ld $s7, 0x2c0($sp)
    s6 = *(int64_t*)((sp) + 0x2b0);                             // 0x006f50c8: ld $s6, 0x2b0($sp)
    s5 = *(int64_t*)((sp) + 0x2a0);                             // 0x006f50cc: ld $s5, 0x2a0($sp)
    s4 = *(int64_t*)((sp) + 0x290);                             // 0x006f50d0: ld $s4, 0x290($sp)
    s3 = *(int64_t*)((sp) + 0x280);                             // 0x006f50d4: ld $s3, 0x280($sp)
    s2 = *(int64_t*)((sp) + 0x270);                             // 0x006f50d8: ld $s2, 0x270($sp)
    s1 = *(int64_t*)((sp) + 0x260);                             // 0x006f50dc: ld $s1, 0x260($sp)
    s0 = *(int64_t*)((sp) + 0x250);                             // 0x006f50e0: ld $s0, 0x250($sp)
    return;                                                     // 0x006f50e4: jr $ra
    sp = sp + 0x2f0;                                            // 0x006f50e8: addiu $sp, $sp, 0x2f0
}