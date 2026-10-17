void func_006c0118() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x006c0118: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0xa0) = s7;                             // 0x006c011c: sd $s7, 0xa0($sp)
    *(uint64_t*)((sp) + 0x90) = s6;                             // 0x006c0120: sd $s6, 0x90($sp)
    s7 = t0;                                                    // 0x006c0124: move $s7, $t0
    *(uint64_t*)((sp) + 0x80) = s5;                             // 0x006c0128: sd $s5, 0x80($sp)
    s6 = a3;                                                    // 0x006c012c: move $s6, $a3
    *(uint64_t*)((sp) + 0x70) = s4;                             // 0x006c0130: sd $s4, 0x70($sp)
    s5 = t1;                                                    // 0x006c0134: move $s5, $t1
    *(uint64_t*)((sp) + 0x60) = s3;                             // 0x006c0138: sd $s3, 0x60($sp)
    s4 = t2;                                                    // 0x006c013c: move $s4, $t2
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x006c0140: sd $s2, 0x50($sp)
    s3 = a1;                                                    // 0x006c0144: move $s3, $a1
    *(uint64_t*)((sp) + 0x40) = s1;                             // 0x006c0148: sd $s1, 0x40($sp)
    s2 = a0;                                                    // 0x006c014c: move $s2, $a0
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x006c0150: sd $ra, 0xb0($sp)
    s1 = a2;                                                    // 0x006c0154: move $s1, $a2
    if (s2 == 0) goto label_0x6c016c;                           // 0x006c0158: beqz $s2, 0x6c016c
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006c015c: sd $s0, 0x30($sp)
    v0 = *(int32_t*)(s2);                                       // 0x006c0160: lw $v0, 0($s2)
    if (v0 != 0) goto label_0x6c0188;                           // 0x006c0164: bnez $v0, 0x6c0188
    s0 = v0;                                                    // 0x006c0168: move $s0, $v0
label_0x6c016c:
    func_006f7f90();  // 6f7f90                                 // 0x006c016c: jal 0x6f7f90
    a0 = 0;                                                     // 0x006c0170: move $a0, $zero
    s0 = v0;                                                    // 0x006c0174: move $s0, $v0
    if (s0 == 0) goto label_0x6c0360;                           // 0x006c0178: beqz $s0, 0x6c0360
    v0 = 0;                                                     // 0x006c017c: move $v0, $zero
    goto label_0x6c018c;                                        // 0x006c0180: b 0x6c018c
    v1 = *(int32_t*)(s3);                                       // 0x006c0184: lw $v1, 0($s3)
label_0x6c0188:
    v1 = *(int32_t*)(s3);                                       // 0x006c0188: lw $v1, 0($s3)
label_0x6c018c:
    if (s1 == 0) goto label_0x6c01a4;                           // 0x006c018c: beqz $s1, 0x6c01a4
    *(uint32_t*)(sp) = v1;                                      // 0x006c0190: sw $v1, 0($sp)
    v0 = (int64_t)s1 << 0x20;                                   // 0x006c0194: dsll32 $v0, $s1, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006c0198: dsra32 $v0, $v0, 0
    goto label_0x6c01a8;                                        // 0x006c019c: b 0x6c01a8
    v0 = v1 + v0;                                               // 0x006c01a0: addu $v0, $v1, $v0
label_0x6c01a4:
    v0 = 0;                                                     // 0x006c01a4: move $v0, $zero
label_0x6c01a8:
    t0 = *(int32_t*)(sp);                                       // 0x006c01a8: lw $t0, 0($sp)
    a0 = sp;                                                    // 0x006c01ac: move $a0, $sp
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006c01b0: sw $v0, 0x20($sp)
    a1 = sp + 0x18;                                             // 0x006c01b4: addiu $a1, $sp, 0x18
    t0 = v0 - t0;                                               // 0x006c01b8: subu $t0, $v0, $t0
    a2 = sp + 0x10;                                             // 0x006c01bc: addiu $a2, $sp, 0x10
    func_006bee60();  // 6bee60                                 // 0x006c01c0: jal 0x6bee60
    a3 = sp + 0x14;                                             // 0x006c01c4: addiu $a3, $sp, 0x14
    a2 = v0;                                                    // 0x006c01c8: move $a2, $v0
    v0 = a2 & 0x80;                                             // 0x006c01cc: andi $v0, $a2, 0x80
    if (v0 != 0) goto label_0x6c0320;                           // 0x006c01d0: bnez $v0, 0x6c0320
    *(uint32_t*)((sp) + 0xc) = a2;                              // 0x006c01d4: sw $a2, 0xc($sp)
    v0 = *(int32_t*)((sp) + 0x14);                              // 0x006c01d8: lw $v0, 0x14($sp)
    if (s4 == v0) goto label_0x6c01f0;                          // 0x006c01dc: beq $s4, $v0, 0x6c01f0
    a0 = 0xd;                                                   // 0x006c01e0: addiu $a0, $zero, 0xd
    a1 = 0x84;                                                  // 0x006c01e4: addiu $a1, $zero, 0x84
    goto label_0x6c022c;                                        // 0x006c01e8: b 0x6c022c
    a2 = 0x64;                                                  // 0x006c01ec: addiu $a2, $zero, 0x64
label_0x6c01f0:
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006c01f0: lw $v0, 0x10($sp)
    if (s5 == v0) goto label_0x6c0204;                          // 0x006c01f4: beq $s5, $v0, 0x6c0204
    a1 = 0x84;                                                  // 0x006c01f8: addiu $a1, $zero, 0x84
    goto label_0x6c022c;                                        // 0x006c01fc: b 0x6c022c
    a2 = 0x69;                                                  // 0x006c0200: addiu $a2, $zero, 0x69
label_0x6c0204:
    a0 = *(int32_t*)(sp);                                       // 0x006c0204: lw $a0, 0($sp)
    a1 = *(int32_t*)((sp) + 0x18);                              // 0x006c0208: lw $a1, 0x18($sp)
    v0 = *(int32_t*)((sp) + 0x20);                              // 0x006c020c: lw $v0, 0x20($sp)
    v1 = a0 + a1;                                               // 0x006c0210: addu $v1, $a0, $a1
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x006c0214: sltu $v0, $v0, $v1
    if (v0 == 0) goto label_0x6c0240;                           // 0x006c0218: beqz $v0, 0x6c0240
    v0 = 0x21;                                                  // 0x006c021c: addiu $v0, $zero, 0x21
    a0 = 0xd;                                                   // 0x006c0220: addiu $a0, $zero, 0xd
    a1 = 0x84;                                                  // 0x006c0224: addiu $a1, $zero, 0x84
    a2 = 0x7d;                                                  // 0x006c0228: addiu $a2, $zero, 0x7d
label_0x6c022c:
    a3 = 0;                                                     // 0x006c022c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006c0230: jal 0x6d3230
    t0 = 0;                                                     // 0x006c0234: move $t0, $zero
    goto label_0x6c0320;                                        // 0x006c0238: b 0x6c0320
    /* nop */                                                   // 0x006c023c: nop 
label_0x6c0240:
    if (a2 != v0) goto label_0x6c0260;                          // 0x006c0240: bne $a2, $v0, 0x6c0260
    v0 = a0 + a1;                                               // 0x006c0244: addu $v0, $a0, $a1
    v0 = *(int32_t*)(s3);                                       // 0x006c0248: lw $v0, 0($s3)
    v0 = v0 - a0;                                               // 0x006c024c: subu $v0, $v0, $a0
    v0 = s1 + v0;  // 64-bit                                    // 0x006c0250: daddu $v0, $s1, $v0
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006c0254: sd $v0, 0x18($sp)
    a1 = *(int32_t*)((sp) + 0x18);                              // 0x006c0258: lw $a1, 0x18($sp)
    v0 = a0 + a1;                                               // 0x006c025c: addu $v0, $a0, $a1
label_0x6c0260:
    goto label_0x6c02a0;                                        // 0x006c0260: b 0x6c02a0
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006c0264: sw $v0, 0x20($sp)
label_0x6c0268:
    a0 = *(int32_t*)(sp);                                       // 0x006c0268: lw $a0, 0($sp)
    a3 = *(int32_t*)((sp) + 0x20);                              // 0x006c026c: lw $a3, 0x20($sp)
    a3 = a3 - a0;                                               // 0x006c0270: subu $a3, $a3, $a0
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006c0274: ld $a2, 0x18($sp)
label_0x6c0278:
    a0 = 0;                                                     // 0x006c0278: move $a0, $zero
    /* call function at address in s6 */                        // 0x006c027c: jalr $s6
    a1 = sp;                                                    // 0x006c0280: move $a1, $sp
    if (v0 == 0) goto label_0x6c02fc;                           // 0x006c0284: beqz $v0, 0x6c02fc
    a0 = 0xd;                                                   // 0x006c0288: addiu $a0, $zero, 0xd
    a1 = v0;                                                    // 0x006c028c: move $a1, $v0
    func_006f83b8();  // 6f83b8                                 // 0x006c0290: jal 0x6f83b8
    a0 = s0;                                                    // 0x006c0294: move $a0, $s0
    if (v0 == 0) goto label_0x6c0320;                           // 0x006c0298: beqz $v0, 0x6c0320
    a0 = *(int32_t*)(sp);                                       // 0x006c029c: lw $a0, 0($sp)
label_0x6c02a0:
    v0 = *(int32_t*)((sp) + 0x20);                              // 0x006c02a0: lw $v0, 0x20($sp)
    a3 = v0;                                                    // 0x006c02a4: move $a3, $v0
    v1 = ((unsigned)a0 < (unsigned)a3) ? 1 : 0;                 // 0x006c02a8: sltu $v1, $a0, $a3
    if (v1 == 0) goto label_0x6c02e8;                           // 0x006c02ac: beqz $v1, 0x6c02e8
    v0 = *(int32_t*)((sp) + 0xc);                               // 0x006c02b0: lw $v0, 0xc($sp)
    v0 = v0 & 1;                                                // 0x006c02b4: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x6c02d4;                           // 0x006c02b8: bnez $v0, 0x6c02d4
    a1 = *(int64_t*)((sp) + 0x18);                              // 0x006c02bc: ld $a1, 0x18($sp)
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006c02c0: ld $v0, 0x18($sp)
    if (v0 <= 0) goto label_0x6c02e8;                           // 0x006c02c4: blez $v0, 0x6c02e8
    a3 = a3 - a0;                                               // 0x006c02c8: subu $a3, $a3, $a0
    goto label_0x6c0278;                                        // 0x006c02cc: b 0x6c0278
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006c02d0: ld $a2, 0x18($sp)
label_0x6c02d4:
    func_006bee18();  // 6bee18                                 // 0x006c02d4: jal 0x6bee18
    a0 = sp;                                                    // 0x006c02d8: move $a0, $sp
    if (v0 == 0) goto label_0x6c0268;                           // 0x006c02dc: beqz $v0, 0x6c0268
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006c02e0: sw $v0, 4($sp)
    a0 = *(int32_t*)(sp);                                       // 0x006c02e4: lw $a0, 0($sp)
label_0x6c02e8:
    if (s2 != 0) { *(uint32_t*)(s2) = s0; goto label_0x6c02f0; }  // 0x006c02e8: bnezl $s2, 0x6c02f0
    /* (delay slot executed only when the branch above is taken) */  // 0x006c02ec: sw $s0, 0($s2)
label_0x6c02f0:
    *(uint32_t*)(s3) = a0;                                      // 0x006c02f0: sw $a0, 0($s3)
    goto label_0x6c0360;                                        // 0x006c02f4: b 0x6c0360
    v0 = s0;                                                    // 0x006c02f8: move $v0, $s0
label_0x6c02fc:
    a1 = 0x84;                                                  // 0x006c02fc: addiu $a1, $zero, 0x84
    a2 = 0x70;                                                  // 0x006c0300: addiu $a2, $zero, 0x70
    a3 = 0;                                                     // 0x006c0304: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006c0308: jal 0x6d3230
    t0 = 0;                                                     // 0x006c030c: move $t0, $zero
    a0 = *(int32_t*)(s3);                                       // 0x006c0310: lw $a0, 0($s3)
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x006c0314: lw $a1, 0x24($sp)
    func_006bf5f0();  // 6bf5f0                                 // 0x006c0318: jal 0x6bf5f0
    a1 = a1 - a0;                                               // 0x006c031c: subu $a1, $a1, $a0
label_0x6c0320:
    if (s0 == 0) goto label_0x6c0360;                           // 0x006c0320: beqz $s0, 0x6c0360
    v0 = 0;                                                     // 0x006c0324: move $v0, $zero
    if (s2 == 0) goto label_0x6c033c;                           // 0x006c0328: beqz $s2, 0x6c033c
    /* nop */                                                   // 0x006c032c: nop 
    v0 = *(int32_t*)(s2);                                       // 0x006c0330: lw $v0, 0($s2)
    if (v0 == s0) goto label_0x6c0360;                          // 0x006c0334: beq $v0, $s0, 0x6c0360
    v0 = 0;                                                     // 0x006c0338: move $v0, $zero
label_0x6c033c:
    if (s7 == 0) goto label_0x6c0354;                           // 0x006c033c: beqz $s7, 0x6c0354
    a0 = s0;                                                    // 0x006c0340: move $a0, $s0
    func_006f8530();  // 6f8530                                 // 0x006c0344: jal 0x6f8530
    a1 = s7;                                                    // 0x006c0348: move $a1, $s7
    goto label_0x6c0360;                                        // 0x006c034c: b 0x6c0360
    v0 = 0;                                                     // 0x006c0350: move $v0, $zero
label_0x6c0354:
    func_006f8558();  // 6f8558                                 // 0x006c0354: jal 0x6f8558
    a0 = s0;                                                    // 0x006c0358: move $a0, $s0
    v0 = 0;                                                     // 0x006c035c: move $v0, $zero
label_0x6c0360:
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x006c0360: ld $ra, 0xb0($sp)
    s7 = *(int64_t*)((sp) + 0xa0);                              // 0x006c0364: ld $s7, 0xa0($sp)
    s6 = *(int64_t*)((sp) + 0x90);                              // 0x006c0368: ld $s6, 0x90($sp)
    s5 = *(int64_t*)((sp) + 0x80);                              // 0x006c036c: ld $s5, 0x80($sp)
    s4 = *(int64_t*)((sp) + 0x70);                              // 0x006c0370: ld $s4, 0x70($sp)
    s3 = *(int64_t*)((sp) + 0x60);                              // 0x006c0374: ld $s3, 0x60($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x006c0378: ld $s2, 0x50($sp)
    s1 = *(int64_t*)((sp) + 0x40);                              // 0x006c037c: ld $s1, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006c0380: ld $s0, 0x30($sp)
    return;                                                     // 0x006c0384: jr $ra
    sp = sp + 0xc0;                                             // 0x006c0388: addiu $sp, $sp, 0xc0
}