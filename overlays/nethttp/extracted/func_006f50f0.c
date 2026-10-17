void func_006f50f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x006f50f0: addiu $sp, $sp, -0xd0
    *(uint64_t*)((sp) + 0xb0) = fp;                             // 0x006f50f4: sd $fp, 0xb0($sp)
    *(uint64_t*)((sp) + 0xa0) = s7;                             // 0x006f50f8: sd $s7, 0xa0($sp)
    fp = a2;                                                    // 0x006f50fc: move $fp, $a2
    *(uint64_t*)((sp) + 0x80) = s5;                             // 0x006f5100: sd $s5, 0x80($sp)
    s7 = a3;                                                    // 0x006f5104: move $s7, $a3
    *(uint64_t*)((sp) + 0x70) = s4;                             // 0x006f5108: sd $s4, 0x70($sp)
    s5 = 0;                                                     // 0x006f510c: move $s5, $zero
    *(uint64_t*)((sp) + 0x60) = s3;                             // 0x006f5110: sd $s3, 0x60($sp)
    s4 = a1;                                                    // 0x006f5114: move $s4, $a1
    *(uint64_t*)((sp) + 0x40) = s1;                             // 0x006f5118: sd $s1, 0x40($sp)
    s3 = 0;                                                     // 0x006f511c: move $s3, $zero
    *(uint64_t*)((sp) + 0xc0) = ra;                             // 0x006f5120: sd $ra, 0xc0($sp)
    s1 = a0;                                                    // 0x006f5124: move $s1, $a0
    *(uint64_t*)((sp) + 0x90) = s6;                             // 0x006f5128: sd $s6, 0x90($sp)
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x006f512c: sd $s2, 0x50($sp)
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006f5130: sd $s0, 0x30($sp)
    if (s4 != 0) goto label_0x6f5158;                           // 0x006f5134: bnez $s4, 0x6f5158
    *(uint32_t*)((sp) + 0x20) = 0;                              // 0x006f5138: sw $zero, 0x20($sp)
    func_006c4388();  // 6c4388                                 // 0x006f513c: jal 0x6c4388
    /* nop */                                                   // 0x006f5140: nop 
    s2 = v0;                                                    // 0x006f5144: move $s2, $v0
    if (s2 == 0) goto label_0x6f52d4;                           // 0x006f5148: beqz $s2, 0x6f52d4
    a0 = 0xa;                                                   // 0x006f514c: addiu $a0, $zero, 0xa
    goto label_0x6f5160;                                        // 0x006f5150: b 0x6f5160
    v0 = *(int32_t*)((s1) + 0x2c);                              // 0x006f5154: lw $v0, 0x2c($s1)
label_0x6f5158:
    s2 = s4;                                                    // 0x006f5158: move $s2, $s4
    v0 = *(int32_t*)((s1) + 0x2c);                              // 0x006f515c: lw $v0, 0x2c($s1)
label_0x6f5160:
    if (v0 != 0) goto label_0x6f51a4;                           // 0x006f5160: bnez $v0, 0x6f51a4
    a0 = sp;                                                    // 0x006f5164: move $a0, $sp
    v0 = *(int32_t*)((s1) + 0x28);                              // 0x006f5168: lw $v0, 0x28($s1)
    v0 = v0 & 1;                                                // 0x006f516c: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6f51a4;                           // 0x006f5170: beqz $v0, 0x6f51a4
    /* nop */                                                   // 0x006f5174: nop 
    func_006c54b0();  // 6c54b0                                 // 0x006f5178: jal 0x6c54b0
    /* nop */                                                   // 0x006f517c: nop 
    if (v0 == 0) goto label_0x6f51a0;                           // 0x006f5180: beqz $v0, 0x6f51a0
    *(uint32_t*)((s1) + 0x2c) = v0;                             // 0x006f5184: sw $v0, 0x2c($s1)
    a1 = *(int32_t*)((s1) + 0xc);                               // 0x006f5188: lw $a1, 0xc($s1)
    a0 = v0;                                                    // 0x006f518c: move $a0, $v0
    func_006c8b18();  // 6c8b18                                 // 0x006f5190: jal 0x6c8b18
    a2 = s2;                                                    // 0x006f5194: move $a2, $s2
    if (v0 == 0) goto label_0x6f52d4;                           // 0x006f5198: beqz $v0, 0x6f52d4
    a0 = 0xa;                                                   // 0x006f519c: addiu $a0, $zero, 0xa
label_0x6f51a0:
    a0 = sp;                                                    // 0x006f51a0: move $a0, $sp
label_0x6f51a4:
    func_006c4330();  // 6c4330                                 // 0x006f51a4: jal 0x6c4330
    s5 = 0;                                                     // 0x006f51a8: move $s5, $zero
    func_006c4340();  // 6c4340                                 // 0x006f51ac: jal 0x6c4340
    /* nop */                                                   // 0x006f51b0: nop 
    s3 = v0;                                                    // 0x006f51b4: move $s3, $v0
    if (s3 == 0) goto label_0x6f52d0;                           // 0x006f51b8: beqz $s3, 0x6f52d0
    s6 = 1;                                                     // 0x006f51bc: addiu $s6, $zero, 1
label_0x6f51c0:
    func_006df5a8();  // 6df5a8                                 // 0x006f51c0: jal 0x6df5a8
    /* nop */                                                   // 0x006f51c4: nop 
    a0 = *(int32_t*)((s1) + 0x10);                              // 0x006f51c8: lw $a0, 0x10($s1)
    func_006c4118();  // 6c4118                                 // 0x006f51cc: jal 0x6c4118
    s0 = v0;                                                    // 0x006f51d0: move $s0, $v0
    a1 = s0;                                                    // 0x006f51d4: move $a1, $s0
    a2 = v0;                                                    // 0x006f51d8: move $a2, $v0
    a0 = sp;                                                    // 0x006f51dc: move $a0, $sp
    a3 = 1;                                                     // 0x006f51e0: addiu $a3, $zero, 1
    func_006c8cc0();  // 6c8cc0                                 // 0x006f51e4: jal 0x6c8cc0
    t0 = 0;                                                     // 0x006f51e8: move $t0, $zero
    if (v0 == 0) goto label_0x6f52d4;                           // 0x006f51ec: beqz $v0, 0x6f52d4
    a0 = 0xa;                                                   // 0x006f51f0: addiu $a0, $zero, 0xa
    a1 = *(int32_t*)((s1) + 0x10);                              // 0x006f51f4: lw $a1, 0x10($s1)
    func_006c4990();  // 6c4990                                 // 0x006f51f8: jal 0x6c4990
    a0 = sp;                                                    // 0x006f51fc: move $a0, $sp
    if (v0 < 0) goto label_0x6f5214;                            // 0x006f5200: bltz $v0, 0x6f5214
    a0 = sp;                                                    // 0x006f5204: move $a0, $sp
    a2 = *(int32_t*)((s1) + 0x10);                              // 0x006f5208: lw $a2, 0x10($s1)
    func_006c34f8();  // 6c34f8                                 // 0x006f520c: jal 0x6c34f8
    a1 = sp;                                                    // 0x006f5210: move $a1, $sp
label_0x6f5214:
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006f5214: lw $v0, 4($sp)
    if (v0 == 0) goto label_0x6f51c0;                           // 0x006f5218: beqz $v0, 0x6f51c0
    /* nop */                                                   // 0x006f521c: nop 
    if (v0 != s6) goto label_0x6f5234;                          // 0x006f5220: bne $v0, $s6, 0x6f5234
    v0 = *(int32_t*)(sp);                                       // 0x006f5224: lw $v0, 0($sp)
    v1 = *(int64_t*)(v0);                                       // 0x006f5228: ld $v1, 0($v0)
    if (v1 == 0) goto label_0x6f51c0;                           // 0x006f522c: beqz $v1, 0x6f51c0
    /* nop */                                                   // 0x006f5230: nop 
label_0x6f5234:
    a1 = *(int32_t*)((s1) + 0x14);                              // 0x006f5234: lw $a1, 0x14($s1)
    a0 = s3;                                                    // 0x006f5238: move $a0, $s3
    a3 = *(int32_t*)((s1) + 0xc);                               // 0x006f523c: lw $a3, 0xc($s1)
    a2 = sp;                                                    // 0x006f5240: move $a2, $sp
    t1 = *(int32_t*)((s1) + 0x2c);                              // 0x006f5244: lw $t1, 0x2c($s1)
    func_006c7c08();  // 6c7c08                                 // 0x006f5248: jal 0x6c7c08
    t0 = s2;                                                    // 0x006f524c: move $t0, $s2
    if (v0 == 0) goto label_0x6f52d0;                           // 0x006f5250: beqz $v0, 0x6f52d0
    a0 = s3;                                                    // 0x006f5254: move $a0, $s3
    a2 = *(int32_t*)((s1) + 0x10);                              // 0x006f5258: lw $a2, 0x10($s1)
    a1 = s3;                                                    // 0x006f525c: move $a1, $s3
    func_006c3cb8();  // 6c3cb8                                 // 0x006f5260: jal 0x6c3cb8
    a3 = s2;                                                    // 0x006f5264: move $a3, $s2
    if (v0 == 0) goto label_0x6f52d0;                           // 0x006f5268: beqz $v0, 0x6f52d0
    a0 = 0;                                                     // 0x006f526c: move $a0, $zero
    a2 = *(int32_t*)((s1) + 0x10);                              // 0x006f5270: lw $a2, 0x10($s1)
    a1 = sp;                                                    // 0x006f5274: move $a1, $sp
    func_006c3cf0();  // 6c3cf0                                 // 0x006f5278: jal 0x6c3cf0
    a3 = s2;                                                    // 0x006f527c: move $a3, $s2
    s5 = v0;                                                    // 0x006f5280: move $s5, $v0
    if (s5 == 0) goto label_0x6f52d4;                           // 0x006f5284: beqz $s5, 0x6f52d4
    a0 = 0xa;                                                   // 0x006f5288: addiu $a0, $zero, 0xa
    a0 = *(int32_t*)(s7);                                       // 0x006f528c: lw $a0, 0($s7)
    if (a0 == 0) { a0 = *(int32_t*)(fp); goto label_0x6f52a4; } // 0x006f5290: beqzl $a0, 0x6f52a4
    /* (delay slot executed only when the branch above is taken) */  // 0x006f5294: lw $a0, 0($fp)
    func_006c4160();  // 6c4160                                 // 0x006f5298: jal 0x6c4160
    /* nop */                                                   // 0x006f529c: nop 
    a0 = *(int32_t*)(fp);                                       // 0x006f52a0: lw $a0, 0($fp)
label_0x6f52a4:
    if (a0 == 0) { *(uint32_t*)(s7) = s3; goto label_0x6f52b8; }  // 0x006f52a4: beqzl $a0, 0x6f52b8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f52a8: sw $s3, 0($s7)
    func_006c4160();  // 6c4160                                 // 0x006f52ac: jal 0x6c4160
    /* nop */                                                   // 0x006f52b0: nop 
    *(uint32_t*)(s7) = s3;                                      // 0x006f52b4: sw $s3, 0($s7)
label_0x6f52b8:
    v0 = 1;                                                     // 0x006f52b8: addiu $v0, $zero, 1
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006f52bc: sw $v0, 0x20($sp)
    s3 = 0;                                                     // 0x006f52c0: move $s3, $zero
    *(uint32_t*)(fp) = s5;                                      // 0x006f52c4: sw $s5, 0($fp)
    goto label_0x6f52e8;                                        // 0x006f52c8: b 0x6f52e8
    s5 = 0;                                                     // 0x006f52cc: move $s5, $zero
label_0x6f52d0:
    a0 = 0xa;                                                   // 0x006f52d0: addiu $a0, $zero, 0xa
label_0x6f52d4:
    a1 = 0x6a;                                                  // 0x006f52d4: addiu $a1, $zero, 0x6a
    a2 = 0x803;                                                 // 0x006f52d8: addiu $a2, $zero, 0x803
    a3 = 0;                                                     // 0x006f52dc: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f52e0: jal 0x6d3230
    t0 = 0;                                                     // 0x006f52e4: move $t0, $zero
label_0x6f52e8:
    if (s4 != 0) goto label_0x6f52f8;                           // 0x006f52e8: bnez $s4, 0x6f52f8
    /* nop */                                                   // 0x006f52ec: nop 
    func_006c4408();  // 6c4408                                 // 0x006f52f0: jal 0x6c4408
    a0 = s2;                                                    // 0x006f52f4: move $a0, $s2
label_0x6f52f8:
    if (s5 == 0) goto label_0x6f5308;                           // 0x006f52f8: beqz $s5, 0x6f5308
    /* nop */                                                   // 0x006f52fc: nop 
    func_006c4160();  // 6c4160                                 // 0x006f5300: jal 0x6c4160
    a0 = s5;                                                    // 0x006f5304: move $a0, $s5
label_0x6f5308:
    if (s3 == 0) goto label_0x6f5318;                           // 0x006f5308: beqz $s3, 0x6f5318
    /* nop */                                                   // 0x006f530c: nop 
    func_006c4160();  // 6c4160                                 // 0x006f5310: jal 0x6c4160
    a0 = s3;                                                    // 0x006f5314: move $a0, $s3
label_0x6f5318:
    func_006c4160();  // 6c4160                                 // 0x006f5318: jal 0x6c4160
    a0 = sp;                                                    // 0x006f531c: move $a0, $sp
    v0 = *(int32_t*)((sp) + 0x20);                              // 0x006f5320: lw $v0, 0x20($sp)
    ra = *(int64_t*)((sp) + 0xc0);                              // 0x006f5324: ld $ra, 0xc0($sp)
    fp = *(int64_t*)((sp) + 0xb0);                              // 0x006f5328: ld $fp, 0xb0($sp)
    s7 = *(int64_t*)((sp) + 0xa0);                              // 0x006f532c: ld $s7, 0xa0($sp)
    s6 = *(int64_t*)((sp) + 0x90);                              // 0x006f5330: ld $s6, 0x90($sp)
    s5 = *(int64_t*)((sp) + 0x80);                              // 0x006f5334: ld $s5, 0x80($sp)
    s4 = *(int64_t*)((sp) + 0x70);                              // 0x006f5338: ld $s4, 0x70($sp)
    s3 = *(int64_t*)((sp) + 0x60);                              // 0x006f533c: ld $s3, 0x60($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x006f5340: ld $s2, 0x50($sp)
    s1 = *(int64_t*)((sp) + 0x40);                              // 0x006f5344: ld $s1, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006f5348: ld $s0, 0x30($sp)
    return;                                                     // 0x006f534c: jr $ra
    sp = sp + 0xd0;                                             // 0x006f5350: addiu $sp, $sp, 0xd0
}