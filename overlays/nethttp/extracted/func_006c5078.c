void func_006c5078() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006c5078: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x90) = fp;                             // 0x006c507c: sd $fp, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006c5080: sd $s7, 0x80($sp)
    fp = a3;                                                    // 0x006c5084: move $fp, $a3
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006c5088: sd $s6, 0x70($sp)
    s7 = t0;                                                    // 0x006c508c: move $s7, $t0
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006c5090: sd $s5, 0x60($sp)
    t0 = 0x14;                                                  // 0x006c5094: addiu $t0, $zero, 0x14
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006c5098: sd $s4, 0x50($sp)
    s5 = a2;                                                    // 0x006c509c: move $s5, $a2
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006c50a0: sd $s3, 0x40($sp)
    s4 = a1;                                                    // 0x006c50a4: move $s4, $a1
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006c50a8: sd $s2, 0x30($sp)
    s3 = a0;                                                    // 0x006c50ac: move $s3, $a0
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006c50b0: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c50b4: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006c50b8: sd $ra, 0xa0($sp)
    v1 = *(int32_t*)((fp) + 8);                                 // 0x006c50bc: lw $v1, 8($fp)
    v0 = *(int32_t*)(s7);                                       // 0x006c50c0: lw $v0, 0($s7)
    *(uint32_t*)((sp) + 4) = v1;                                // 0x006c50c4: sw $v1, 4($sp)
    v1 = lo = (uint64_t)v0 * t0; hi = high32;                   // 0x006c50c8: mult $v1, $v0, $t0
    v0 = v0 + 1;                                                // 0x006c50cc: addiu $v0, $v0, 1
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006c50d0: lw $a0, 4($sp)
    t0 = lo = (uint64_t)v0 * t0; hi = high32;                   // 0x006c50d4: mult $t0, $v0, $t0
    v0 = v0 + 1;                                                // 0x006c50d8: addiu $v0, $v0, 1
    s1 = a0 << 1;                                               // 0x006c50dc: sll $s1, $a0, 1
    *(uint32_t*)(s7) = v0;                                      // 0x006c50e0: sw $v0, 0($s7)
    v1 = v1 + 4;                                                // 0x006c50e4: addiu $v1, $v1, 4
    *(uint32_t*)(sp) = 0;                                       // 0x006c50e8: sw $zero, 0($sp)
    s0 = s7 + v1;                                               // 0x006c50ec: addu $s0, $s7, $v1
    t0 = t0 + 4;                                                // 0x006c50f0: addiu $t0, $t0, 4
    s6 = s1;                                                    // 0x006c50f4: move $s6, $s1
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006c50f8: lw $v0, 8($s0)
    v0 = (v0 < s1) ? 1 : 0;                                     // 0x006c50fc: slt $v0, $v0, $s1
    if (v0 == 0) goto label_0x6c5124;                           // 0x006c5100: beqz $v0, 0x6c5124
    s2 = s7 + t0;                                               // 0x006c5104: addu $s2, $s7, $t0
    a0 = s0;                                                    // 0x006c5108: move $a0, $s0
    func_006c4478();  // 6c4478                                 // 0x006c510c: jal 0x6c4478
    a1 = s1;                                                    // 0x006c5110: move $a1, $s1
    if (v0 != 0) { v0 = *(int32_t*)((s3) + 8); goto label_0x6c5130; }  // 0x006c5114: bnezl $v0, 0x6c5130
    /* (delay slot executed only when the branch above is taken) */  // 0x006c5118: lw $v0, 8($s3)
    goto label_0x6c5240;                                        // 0x006c511c: b 0x6c5240
    v1 = *(int32_t*)(s7);                                       // 0x006c5120: lw $v1, 0($s7)
label_0x6c5124:
    if (s0 == 0) { v1 = *(int32_t*)(s7); goto label_0x6c5240; } // 0x006c5124: beqzl $s0, 0x6c5240
    /* (delay slot executed only when the branch above is taken) */  // 0x006c5128: lw $v1, 0($s7)
    v0 = *(int32_t*)((s3) + 8);                                 // 0x006c512c: lw $v0, 8($s3)
label_0x6c5130:
    v0 = (v0 < s1) ? 1 : 0;                                     // 0x006c5130: slt $v0, $v0, $s1
    if (v0 == 0) goto label_0x6c5154;                           // 0x006c5134: beqz $v0, 0x6c5154
    a0 = s3;                                                    // 0x006c5138: move $a0, $s3
    func_006c4478();  // 6c4478                                 // 0x006c513c: jal 0x6c4478
    a1 = s6;                                                    // 0x006c5140: move $a1, $s6
    if (v0 != 0) goto label_0x6c515c;                           // 0x006c5144: bnez $v0, 0x6c515c
    /* nop */                                                   // 0x006c5148: nop 
    goto label_0x6c5240;                                        // 0x006c514c: b 0x6c5240
    v1 = *(int32_t*)(s7);                                       // 0x006c5150: lw $v1, 0($s7)
label_0x6c5154:
    if (s3 == 0) { v1 = *(int32_t*)(s7); goto label_0x6c5240; } // 0x006c5154: beqzl $s3, 0x6c5240
    /* (delay slot executed only when the branch above is taken) */  // 0x006c5158: lw $v1, 0($s7)
label_0x6c515c:
    if (s4 != s5) { a0 = *(int32_t*)(s0); goto label_0x6c51b0; }  // 0x006c515c: bnel $s4, $s5, 0x6c51b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006c5160: lw $a0, 0($s0)
    v0 = *(int32_t*)((s2) + 8);                                 // 0x006c5164: lw $v0, 8($s2)
    v0 = (v0 < s1) ? 1 : 0;                                     // 0x006c5168: slt $v0, $v0, $s1
    if (v0 == 0) goto label_0x6c518c;                           // 0x006c516c: beqz $v0, 0x6c518c
    a0 = s2;                                                    // 0x006c5170: move $a0, $s2
    func_006c4478();  // 6c4478                                 // 0x006c5174: jal 0x6c4478
    a1 = s6;                                                    // 0x006c5178: move $a1, $s6
    if (v0 != 0) { a3 = *(int32_t*)(s2); goto label_0x6c5198; } // 0x006c517c: bnezl $v0, 0x6c5198
    /* (delay slot executed only when the branch above is taken) */  // 0x006c5180: lw $a3, 0($s2)
    goto label_0x6c5240;                                        // 0x006c5184: b 0x6c5240
    v1 = *(int32_t*)(s7);                                       // 0x006c5188: lw $v1, 0($s7)
label_0x6c518c:
    if (s2 == 0) { v1 = *(int32_t*)(s7); goto label_0x6c5240; } // 0x006c518c: beqzl $s2, 0x6c5240
    /* (delay slot executed only when the branch above is taken) */  // 0x006c5190: lw $v1, 0($s7)
    a3 = *(int32_t*)(s2);                                       // 0x006c5194: lw $a3, 0($s2)
label_0x6c5198:
    a0 = *(int32_t*)(s0);                                       // 0x006c5198: lw $a0, 0($s0)
    a1 = *(int32_t*)(s4);                                       // 0x006c519c: lw $a1, 0($s4)
    func_006c5b00();  // 6c5b00                                 // 0x006c51a0: jal 0x6c5b00
    a2 = *(int32_t*)((s4) + 4);                                 // 0x006c51a4: lw $a2, 4($s4)
    goto label_0x6c51c8;                                        // 0x006c51a8: b 0x6c51c8
    v0 = *(int32_t*)((s4) + 4);                                 // 0x006c51ac: lw $v0, 4($s4)
label_0x6c51b0:
    a1 = *(int32_t*)(s4);                                       // 0x006c51b0: lw $a1, 0($s4)
    a2 = *(int32_t*)((s4) + 4);                                 // 0x006c51b4: lw $a2, 4($s4)
    a3 = *(int32_t*)(s5);                                       // 0x006c51b8: lw $a3, 0($s5)
    func_006c56c0();  // 6c56c0                                 // 0x006c51bc: jal 0x6c56c0
    t0 = *(int32_t*)((s5) + 4);                                 // 0x006c51c0: lw $t0, 4($s5)
    v0 = *(int32_t*)((s4) + 4);                                 // 0x006c51c4: lw $v0, 4($s4)
label_0x6c51c8:
    v1 = *(int32_t*)((s5) + 4);                                 // 0x006c51c8: lw $v1, 4($s5)
    a1 = v0 + v1;                                               // 0x006c51cc: addu $a1, $v0, $v1
    a0 = (a1 < s1) ? 1 : 0;                                     // 0x006c51d0: slt $a0, $a1, $s1
    if (a0 == 0) { *(uint32_t*)((s0) + 4) = s1; goto label_0x6c5204; }  // 0x006c51d4: beqzl $a0, 0x6c5204
    /* (delay slot executed only when the branch above is taken) */  // 0x006c51d8: sw $s1, 4($s0)
    /* nop */                                                   // 0x006c51dc: nop 
label_0x6c51e0:
    v0 = *(int32_t*)(s0);                                       // 0x006c51e0: lw $v0, 0($s0)
    v1 = a1 << 3;                                               // 0x006c51e4: sll $v1, $a1, 3
    a1 = a1 + 1;                                                // 0x006c51e8: addiu $a1, $a1, 1
    v1 = v1 + v0;                                               // 0x006c51ec: addu $v1, $v1, $v0
    a0 = (a1 < s6) ? 1 : 0;                                     // 0x006c51f0: slt $a0, $a1, $s6
    *(uint64_t*)(v1) = 0;                                       // 0x006c51f4: sd $zero, 0($v1)
    if (a0 != 0) goto label_0x6c51e0;                           // 0x006c51f8: bnez $a0, 0x6c51e0
    /* nop */                                                   // 0x006c51fc: nop 
    *(uint32_t*)((s0) + 4) = s1;                                // 0x006c5200: sw $s1, 4($s0)
label_0x6c5204:
    v0 = 1;                                                     // 0x006c5204: addiu $v0, $zero, 1
    a3 = *(int32_t*)((sp) + 4);                                 // 0x006c5208: lw $a3, 4($sp)
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x006c520c: sw $zero, 0xc($s0)
    *(uint32_t*)(sp) = v0;                                      // 0x006c5210: sw $v0, 0($sp)
    a1 = *(int32_t*)(s0);                                       // 0x006c5214: lw $a1, 0($s0)
    t0 = *(int64_t*)((fp) + 0x48);                              // 0x006c5218: ld $t0, 0x48($fp)
    a0 = *(int32_t*)(s3);                                       // 0x006c521c: lw $a0, 0($s3)
    func_006c7a30();  // 6c7a30                                 // 0x006c5220: jal 0x6c7a30
    a2 = *(int32_t*)((fp) + 0x20);                              // 0x006c5224: lw $a2, 0x20($fp)
    v1 = *(int32_t*)((sp) + 4);                                 // 0x006c5228: lw $v1, 4($sp)
    a0 = s3;                                                    // 0x006c522c: move $a0, $s3
    *(uint32_t*)((s3) + 0xc) = 0;                               // 0x006c5230: sw $zero, 0xc($s3)
    func_006c42d8();  // 6c42d8                                 // 0x006c5234: jal 0x6c42d8
    *(uint32_t*)((s3) + 4) = v1;                                // 0x006c5238: sw $v1, 4($s3)
    v1 = *(int32_t*)(s7);                                       // 0x006c523c: lw $v1, 0($s7)
label_0x6c5240:
    v0 = *(int32_t*)(sp);                                       // 0x006c5240: lw $v0, 0($sp)
    v1 = v1 + -2;                                               // 0x006c5244: addiu $v1, $v1, -2
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006c5248: ld $ra, 0xa0($sp)
    *(uint32_t*)(s7) = v1;                                      // 0x006c524c: sw $v1, 0($s7)
    fp = *(int64_t*)((sp) + 0x90);                              // 0x006c5250: ld $fp, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006c5254: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006c5258: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006c525c: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006c5260: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006c5264: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006c5268: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006c526c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c5270: ld $s0, 0x10($sp)
    return;                                                     // 0x006c5274: jr $ra
    sp = sp + 0xb0;                                             // 0x006c5278: addiu $sp, $sp, 0xb0
}