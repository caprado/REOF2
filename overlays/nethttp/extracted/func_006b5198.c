void func_006b5198() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006b5198: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006b519c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006b51a0: sd $ra, 0x30($sp)
    s0 = a0;                                                    // 0x006b51a4: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b51a8: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006b51ac: sd $s1, 0x10($sp)
    v0 = *(int32_t*)((s0) + 0x3c);                              // 0x006b51b0: lw $v0, 0x3c($s0)
    if (v0 == 0) { v0 = *(int32_t*)((s0) + 0x160); goto label_0x6b51c8; }  // 0x006b51b4: beqzl $v0, 0x6b51c8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b51b8: lw $v0, 0x160($s0)
    goto label_0x6b5290;                                        // 0x006b51bc: b 0x6b5290
    v1 = *(int32_t*)((s0) + 0x160);                             // 0x006b51c0: lw $v1, 0x160($s0)
    /* nop */                                                   // 0x006b51c4: nop 
label_0x6b51c8:
    s1 = -1;                                                    // 0x006b51c8: addiu $s1, $zero, -1
    *(uint32_t*)((s0) + 0x140) = a1;                            // 0x006b51cc: sw $a1, 0x140($s0)
    v0 = v0 & 0x10;                                             // 0x006b51d0: andi $v0, $v0, 0x10
    *(uint32_t*)((s0) + 0x144) = a2;                            // 0x006b51d4: sw $a2, 0x144($s0)
    v0 = t0 | v0;                                               // 0x006b51d8: or $v0, $t0, $v0
    if (a3 == s1) goto label_0x6b5218;                          // 0x006b51dc: beq $a3, $s1, 0x6b5218
    *(uint32_t*)((s0) + 0x160) = v0;                            // 0x006b51e0: sw $v0, 0x160($s0)
    a0 = a3;                                                    // 0x006b51e4: move $a0, $a3
    *(uint32_t*)((s0) + 0x164) = a3;                            // 0x006b51e8: sw $a3, 0x164($s0)
    func_0011ede8();  // 11ede8                                 // 0x006b51ec: jal 0x11ede8
    a1 = 0;                                                     // 0x006b51f0: move $a1, $zero
    a1 = 0x6b << 16;                                            // 0x006b51f4: lui $a1, 0x6b
    a0 = v0;                                                    // 0x006b51f8: move $a0, $v0
    a1 = 0x006b4cd0;  // a1 + 0x4cd0                            // 0x006b51fc: addiu $a1, $a1, 0x4cd0
    func_0011ef98();  // 11ef98                                 // 0x006b5200: jal 0x11ef98
    a2 = s0;                                                    // 0x006b5204: move $a2, $s0
    if (v0 != s1) goto label_0x6b521c;                          // 0x006b5208: bne $v0, $s1, 0x6b521c
    *(uint32_t*)((s0) + 0x14c) = v0;                            // 0x006b520c: sw $v0, 0x14c($s0)
    goto label_0x6b52a0;                                        // 0x006b5210: b 0x6b52a0
    v0 = -0x3e9;                                                // 0x006b5214: addiu $v0, $zero, -0x3e9
label_0x6b5218:
    *(uint32_t*)((s0) + 0x14c) = a3;                            // 0x006b5218: sw $a3, 0x14c($s0)
label_0x6b521c:
    func_001141d0();  // 1141d0                                 // 0x006b521c: jal 0x1141d0
    /* nop */                                                   // 0x006b5220: nop 
    a1 = *(int32_t*)((s0) + 0x58);                              // 0x006b5224: lw $a1, 0x58($s0)
    s2 = v0;                                                    // 0x006b5228: move $s2, $v0
    v1 = 1;                                                     // 0x006b522c: addiu $v1, $zero, 1
    a0 = s2;                                                    // 0x006b5230: move $a0, $s2
    v0 = (a1 < 2) ? 1 : 0;                                      // 0x006b5234: slti $v0, $a1, 2
    a1 = a1 + -1;                                               // 0x006b5238: addiu $a1, $a1, -1
    func_00114170();  // 114170                                 // 0x006b523c: jal 0x114170
    if (v0 != 0) a1 = v1;                                       // 0x006b5240: movn $a1, $v1, $v0
    s1 = v0;                                                    // 0x006b5244: move $s1, $v0
    v0 = -1;                                                    // 0x006b5248: addiu $v0, $zero, -1
    if (s1 == v0) goto label_0x6b52a0;                          // 0x006b524c: beq $s1, $v0, 0x6b52a0
    v0 = -0x3e9;                                                // 0x006b5250: addiu $v0, $zero, -0x3e9
    func_00114300();  // 114300                                 // 0x006b5254: jal 0x114300
    a0 = *(int32_t*)((s0) + 0x158);                             // 0x006b5258: lw $a0, 0x158($s0)
    func_00114320();  // 114320                                 // 0x006b525c: jal 0x114320
    a0 = *(int32_t*)((s0) + 0x15c);                             // 0x006b5260: lw $a0, 0x15c($s0)
    a0 = s2;                                                    // 0x006b5264: move $a0, $s2
    func_00114170();  // 114170                                 // 0x006b5268: jal 0x114170
    a1 = s1;                                                    // 0x006b526c: move $a1, $s1
    v1 = *(int32_t*)((s0) + 0x160);                             // 0x006b5270: lw $v1, 0x160($s0)
    v0 = v1 & 0x40;                                             // 0x006b5274: andi $v0, $v1, 0x40
    if (v0 != 0) goto label_0x6b52a0;                           // 0x006b5278: bnez $v0, 0x6b52a0
    v0 = -0x3f8;                                                // 0x006b527c: addiu $v0, $zero, -0x3f8
    v0 = *(int32_t*)((s0) + 0x3c);                              // 0x006b5280: lw $v0, 0x3c($s0)
    if (v0 == 0) { v0 = v1 & 4; goto label_0x6b52ac; }          // 0x006b5284: beqzl $v0, 0x6b52ac
    /* (delay slot executed only when the branch above is taken) */  // 0x006b5288: andi $v0, $v1, 4
    /* nop */                                                   // 0x006b528c: nop 
label_0x6b5290:
    v1 = v1 | 8;                                                // 0x006b5290: ori $v1, $v1, 8
    *(uint32_t*)((s0) + 0x160) = v1;                            // 0x006b5294: sw $v1, 0x160($s0)
    v0 = -0x3f3;                                                // 0x006b5298: addiu $v0, $zero, -0x3f3
    /* nop */                                                   // 0x006b529c: nop 
label_0x6b52a0:
    *(uint32_t*)((s0) + 0x20) = v0;                             // 0x006b52a0: sw $v0, 0x20($s0)
    goto label_0x6b52c8;                                        // 0x006b52a4: b 0x6b52c8
    v0 = -1;                                                    // 0x006b52a8: addiu $v0, $zero, -1
label_0x6b52ac:
    if (v0 == 0) { v0 = *(int32_t*)((s0) + 0x148); goto label_0x6b52c8; }  // 0x006b52ac: beqzl $v0, 0x6b52c8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b52b0: lw $v0, 0x148($s0)
    func_001ca510();  // 1ca510                                 // 0x006b52b4: jal 0x1ca510
    a0 = *(int32_t*)((s0) + 0x13c);                             // 0x006b52b8: lw $a0, 0x13c($s0)
    v1 = -0x3ed;                                                // 0x006b52bc: addiu $v1, $zero, -0x3ed
    *(uint32_t*)((s0) + 0x20) = v1;                             // 0x006b52c0: sw $v1, 0x20($s0)
    v0 = -1;                                                    // 0x006b52c4: addiu $v0, $zero, -1
label_0x6b52c8:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006b52c8: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b52cc: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006b52d0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b52d4: ld $s0, 0($sp)
    return;                                                     // 0x006b52d8: jr $ra
    sp = sp + 0x40;                                             // 0x006b52dc: addiu $sp, $sp, 0x40
}