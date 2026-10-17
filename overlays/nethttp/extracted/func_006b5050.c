void func_006b5050() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006b5050: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006b5054: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006b5058: sd $ra, 0x30($sp)
    s0 = a0;                                                    // 0x006b505c: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b5060: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006b5064: sd $s1, 0x10($sp)
    v0 = *(int32_t*)((s0) + 0x3c);                              // 0x006b5068: lw $v0, 0x3c($s0)
    if (v0 == 0) { v0 = *(int32_t*)((s0) + 0x160); goto label_0x6b5080; }  // 0x006b506c: beqzl $v0, 0x6b5080
    /* (delay slot executed only when the branch above is taken) */  // 0x006b5070: lw $v0, 0x160($s0)
    goto label_0x6b5148;                                        // 0x006b5074: b 0x6b5148
    v1 = *(int32_t*)((s0) + 0x160);                             // 0x006b5078: lw $v1, 0x160($s0)
    /* nop */                                                   // 0x006b507c: nop 
label_0x6b5080:
    s1 = -1;                                                    // 0x006b5080: addiu $s1, $zero, -1
    *(uint32_t*)((s0) + 0x140) = a1;                            // 0x006b5084: sw $a1, 0x140($s0)
    v0 = v0 & 0x10;                                             // 0x006b5088: andi $v0, $v0, 0x10
    *(uint32_t*)((s0) + 0x144) = a2;                            // 0x006b508c: sw $a2, 0x144($s0)
    v0 = t0 | v0;                                               // 0x006b5090: or $v0, $t0, $v0
    if (a3 == s1) goto label_0x6b50d0;                          // 0x006b5094: beq $a3, $s1, 0x6b50d0
    *(uint32_t*)((s0) + 0x160) = v0;                            // 0x006b5098: sw $v0, 0x160($s0)
    a0 = a3;                                                    // 0x006b509c: move $a0, $a3
    *(uint32_t*)((s0) + 0x164) = a3;                            // 0x006b50a0: sw $a3, 0x164($s0)
    func_0011ede8();  // 11ede8                                 // 0x006b50a4: jal 0x11ede8
    a1 = 0;                                                     // 0x006b50a8: move $a1, $zero
    a1 = 0x6b << 16;                                            // 0x006b50ac: lui $a1, 0x6b
    a0 = v0;                                                    // 0x006b50b0: move $a0, $v0
    a1 = 0x006b4c58;  // a1 + 0x4c58                            // 0x006b50b4: addiu $a1, $a1, 0x4c58
    func_0011ef98();  // 11ef98                                 // 0x006b50b8: jal 0x11ef98
    a2 = s0;                                                    // 0x006b50bc: move $a2, $s0
    if (v0 != s1) goto label_0x6b50d4;                          // 0x006b50c0: bne $v0, $s1, 0x6b50d4
    *(uint32_t*)((s0) + 0x14c) = v0;                            // 0x006b50c4: sw $v0, 0x14c($s0)
    goto label_0x6b5158;                                        // 0x006b50c8: b 0x6b5158
    v0 = -0x3e9;                                                // 0x006b50cc: addiu $v0, $zero, -0x3e9
label_0x6b50d0:
    *(uint32_t*)((s0) + 0x14c) = a3;                            // 0x006b50d0: sw $a3, 0x14c($s0)
label_0x6b50d4:
    func_001141d0();  // 1141d0                                 // 0x006b50d4: jal 0x1141d0
    /* nop */                                                   // 0x006b50d8: nop 
    a1 = *(int32_t*)((s0) + 0x58);                              // 0x006b50dc: lw $a1, 0x58($s0)
    s2 = v0;                                                    // 0x006b50e0: move $s2, $v0
    v1 = 1;                                                     // 0x006b50e4: addiu $v1, $zero, 1
    a0 = s2;                                                    // 0x006b50e8: move $a0, $s2
    v0 = (a1 < 2) ? 1 : 0;                                      // 0x006b50ec: slti $v0, $a1, 2
    a1 = a1 + -1;                                               // 0x006b50f0: addiu $a1, $a1, -1
    func_00114170();  // 114170                                 // 0x006b50f4: jal 0x114170
    if (v0 != 0) a1 = v1;                                       // 0x006b50f8: movn $a1, $v1, $v0
    s1 = v0;                                                    // 0x006b50fc: move $s1, $v0
    v0 = -1;                                                    // 0x006b5100: addiu $v0, $zero, -1
    if (s1 == v0) goto label_0x6b5158;                          // 0x006b5104: beq $s1, $v0, 0x6b5158
    v0 = -0x3e9;                                                // 0x006b5108: addiu $v0, $zero, -0x3e9
    func_00114300();  // 114300                                 // 0x006b510c: jal 0x114300
    a0 = *(int32_t*)((s0) + 0x150);                             // 0x006b5110: lw $a0, 0x150($s0)
    func_00114320();  // 114320                                 // 0x006b5114: jal 0x114320
    a0 = *(int32_t*)((s0) + 0x154);                             // 0x006b5118: lw $a0, 0x154($s0)
    a0 = s2;                                                    // 0x006b511c: move $a0, $s2
    func_00114170();  // 114170                                 // 0x006b5120: jal 0x114170
    a1 = s1;                                                    // 0x006b5124: move $a1, $s1
    v1 = *(int32_t*)((s0) + 0x160);                             // 0x006b5128: lw $v1, 0x160($s0)
    v0 = v1 & 0x40;                                             // 0x006b512c: andi $v0, $v1, 0x40
    if (v0 != 0) goto label_0x6b5158;                           // 0x006b5130: bnez $v0, 0x6b5158
    v0 = -0x3f8;                                                // 0x006b5134: addiu $v0, $zero, -0x3f8
    v0 = *(int32_t*)((s0) + 0x3c);                              // 0x006b5138: lw $v0, 0x3c($s0)
    if (v0 == 0) { v0 = v1 & 4; goto label_0x6b5164; }          // 0x006b513c: beqzl $v0, 0x6b5164
    /* (delay slot executed only when the branch above is taken) */  // 0x006b5140: andi $v0, $v1, 4
    /* nop */                                                   // 0x006b5144: nop 
label_0x6b5148:
    v1 = v1 | 8;                                                // 0x006b5148: ori $v1, $v1, 8
    *(uint32_t*)((s0) + 0x160) = v1;                            // 0x006b514c: sw $v1, 0x160($s0)
    v0 = -0x3f3;                                                // 0x006b5150: addiu $v0, $zero, -0x3f3
    /* nop */                                                   // 0x006b5154: nop 
label_0x6b5158:
    *(uint32_t*)((s0) + 0x20) = v0;                             // 0x006b5158: sw $v0, 0x20($s0)
    goto label_0x6b5180;                                        // 0x006b515c: b 0x6b5180
    v0 = -1;                                                    // 0x006b5160: addiu $v0, $zero, -1
label_0x6b5164:
    if (v0 == 0) { v0 = *(int32_t*)((s0) + 0x148); goto label_0x6b5180; }  // 0x006b5164: beqzl $v0, 0x6b5180
    /* (delay slot executed only when the branch above is taken) */  // 0x006b5168: lw $v0, 0x148($s0)
    func_001ca510();  // 1ca510                                 // 0x006b516c: jal 0x1ca510
    a0 = *(int32_t*)((s0) + 0x13c);                             // 0x006b5170: lw $a0, 0x13c($s0)
    v1 = -0x3ed;                                                // 0x006b5174: addiu $v1, $zero, -0x3ed
    *(uint32_t*)((s0) + 0x20) = v1;                             // 0x006b5178: sw $v1, 0x20($s0)
    v0 = -1;                                                    // 0x006b517c: addiu $v0, $zero, -1
label_0x6b5180:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006b5180: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b5184: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006b5188: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b518c: ld $s0, 0($sp)
    return;                                                     // 0x006b5190: jr $ra
    sp = sp + 0x40;                                             // 0x006b5194: addiu $sp, $sp, 0x40
}