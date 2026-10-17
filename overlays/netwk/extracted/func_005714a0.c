void func_005714a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x005714a0: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x005714a4: sd $ra, 0xb0($sp)
    *(vec128_t*)((sp) + 0xa0) = s7;                             // 0x005714a8: sq $s7, 0xa0($sp)
    *(vec128_t*)((sp) + 0x90) = s6;                             // 0x005714ac: sq $s6, 0x90($sp)
    s7 = t3;                                                    // 0x005714b0: move $s7, $t3
    *(vec128_t*)((sp) + 0x80) = s5;                             // 0x005714b4: sq $s5, 0x80($sp)
    s6 = t1;                                                    // 0x005714b8: move $s6, $t1
    *(vec128_t*)((sp) + 0x70) = s4;                             // 0x005714bc: sq $s4, 0x70($sp)
    s5 = a0;                                                    // 0x005714c0: move $s5, $a0
    *(vec128_t*)((sp) + 0x60) = s3;                             // 0x005714c4: sq $s3, 0x60($sp)
    s4 = a1;                                                    // 0x005714c8: move $s4, $a1
    *(vec128_t*)((sp) + 0x50) = s2;                             // 0x005714cc: sq $s2, 0x50($sp)
    s3 = a2;                                                    // 0x005714d0: move $s3, $a2
    *(vec128_t*)((sp) + 0x40) = s1;                             // 0x005714d4: sq $s1, 0x40($sp)
    a0 = a2 & 0xffff;                                           // 0x005714d8: andi $a0, $a2, 0xffff
    *(vec128_t*)((sp) + 0x30) = s0;                             // 0x005714dc: sq $s0, 0x30($sp)
    s1 = t0;                                                    // 0x005714e0: move $s1, $t0
    s0 = t2;                                                    // 0x005714e4: move $s0, $t2
    s2 = a3;                                                    // 0x005714e8: move $s2, $a3
    func_005720e0();  // 5720e0                                 // 0x005714ec: jal 0x5720e0
    a1 = a3 & 0xffff;                                           // 0x005714f0: andi $a1, $a3, 0xffff
    v0 = *(int32_t*)((sp) + 0xc0);                              // 0x005714f4: lw $v0, 0xc0($sp)
    v0 = *(uint8_t*)(v0);                                       // 0x005714f8: lbu $v0, 0($v0)
    if (v0 == 0) goto label_0x57154c;                           // 0x005714fc: beqz $v0, 0x57154c
    /* nop */                                                   // 0x00571500: nop 
    *(uint64_t*)(sp) = 0;                                       // 0x00571504: sd $zero, 0($sp)
    t4 = 0x5f << 16;                                            // 0x00571508: lui $t4, 0x5f
    t4 = 0x005f1d98;  // t4 + 0x1d98                            // 0x0057150c: addiu $t4, $t4, 0x1d98
    *(uint64_t*)((sp) + 8) = 0;                                 // 0x00571510: sd $zero, 8($sp)
    *(uint64_t*)((sp) + 0x10) = t4;                             // 0x00571514: sd $t4, 0x10($sp)
    v0 = 0xff00 << 16;                                          // 0x00571518: lui $v0, 0xff00
    v1 = *(int32_t*)((sp) + 0xc0);                              // 0x0057151c: lw $v1, 0xc0($sp)
    a0 = 0xd;                                                   // 0x00571520: addiu $a0, $zero, 0xd
    a1 = 4;                                                     // 0x00571524: addiu $a1, $zero, 4
    a2 = s5;                                                    // 0x00571528: move $a2, $s5
    a3 = s4;                                                    // 0x0057152c: move $a3, $s4
    t0 = s3;                                                    // 0x00571530: move $t0, $s3
    t1 = s2;                                                    // 0x00571534: move $t1, $s2
    t2 = 0xff000001;  // v0 | 1                                 // 0x00571538: ori $t2, $v0, 1
    t3 = s1;                                                    // 0x0057153c: move $t3, $s1
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x00571540: sd $v1, 0x18($sp)
    func_00563530();  // 563530                                 // 0x00571544: jal 0x563530
    *(uint64_t*)((sp) + 0x20) = t4;                             // 0x00571548: sd $t4, 0x20($sp)
label_0x57154c:
    *(uint64_t*)(sp) = s0;                                      // 0x0057154c: sd $s0, 0($sp)
    v0 = 2;                                                     // 0x00571550: addiu $v0, $zero, 2
    *(uint64_t*)((sp) + 8) = v0;                                // 0x00571554: sd $v0, 8($sp)
    v1 = 0x5f << 16;                                            // 0x00571558: lui $v1, 0x5f
    a1 = s0 & 0xff;                                             // 0x0057155c: andi $a1, $s0, 0xff
    v0 = s5 & 0xffff;                                           // 0x00571560: andi $v0, $s5, 0xffff
    v0 = v0 + a1;                                               // 0x00571564: addu $v0, $v0, $a1
    v1 = 0x005f1d98;  // v1 + 0x1d98                            // 0x00571568: addiu $v1, $v1, 0x1d98
    a2 = v0 & 0xffff;                                           // 0x0057156c: andi $a2, $v0, 0xffff
    *(uint64_t*)((sp) + 0x10) = v1;                             // 0x00571570: sd $v1, 0x10($sp)
    v0 = s3 & 0xffff;                                           // 0x00571574: andi $v0, $s3, 0xffff
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x00571578: sd $v1, 0x18($sp)
    v0 = v0 - a1;                                               // 0x0057157c: subu $v0, $v0, $a1
    *(uint64_t*)((sp) + 0x20) = v1;                             // 0x00571580: sd $v1, 0x20($sp)
    t0 = v0 & 0xffff;                                           // 0x00571584: andi $t0, $v0, 0xffff
    v1 = s4 & 0xffff;                                           // 0x00571588: andi $v1, $s4, 0xffff
    v0 = s2 & 0xffff;                                           // 0x0057158c: andi $v0, $s2, 0xffff
    v1 = v1 + a1;                                               // 0x00571590: addu $v1, $v1, $a1
    v0 = v0 - a1;                                               // 0x00571594: subu $v0, $v0, $a1
    t2 = s6;                                                    // 0x00571598: move $t2, $s6
    a3 = v1 & 0xffff;                                           // 0x0057159c: andi $a3, $v1, 0xffff
    a0 = 0x10;                                                  // 0x005715a0: addiu $a0, $zero, 0x10
    a1 = 1;                                                     // 0x005715a4: addiu $a1, $zero, 1
    t1 = v0 & 0xffff;                                           // 0x005715a8: andi $t1, $v0, 0xffff
    func_00563530();  // 563530                                 // 0x005715ac: jal 0x563530
    t3 = s1;                                                    // 0x005715b0: move $t3, $s1
    v0 = 0x5f << 16;                                            // 0x005715b4: lui $v0, 0x5f
    *(uint64_t*)(sp) = s0;                                      // 0x005715b8: sd $s0, 0($sp)
    a1 = 1;                                                     // 0x005715bc: addiu $a1, $zero, 1
    v0 = 0x005f1d98;  // v0 + 0x1d98                            // 0x005715c0: addiu $v0, $v0, 0x1d98
    *(uint64_t*)((sp) + 8) = a1;                                // 0x005715c4: sd $a1, 8($sp)
    a2 = s5;                                                    // 0x005715c8: move $a2, $s5
    *(uint64_t*)((sp) + 0x10) = v0;                             // 0x005715cc: sd $v0, 0x10($sp)
    a3 = s4;                                                    // 0x005715d0: move $a3, $s4
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x005715d4: sd $v0, 0x18($sp)
    t0 = s3;                                                    // 0x005715d8: move $t0, $s3
    t1 = s2;                                                    // 0x005715dc: move $t1, $s2
    t2 = s7;                                                    // 0x005715e0: move $t2, $s7
    t3 = s1;                                                    // 0x005715e4: move $t3, $s1
    a0 = 0x10;                                                  // 0x005715e8: addiu $a0, $zero, 0x10
    func_00563530();  // 563530                                 // 0x005715ec: jal 0x563530
    *(uint64_t*)((sp) + 0x20) = v0;                             // 0x005715f0: sd $v0, 0x20($sp)
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x005715f4: ld $ra, 0xb0($sp)
    s7 = *(vec128_t*)((sp) + 0xa0);                             // 0x005715f8: lq $s7, 0xa0($sp)
    s6 = *(vec128_t*)((sp) + 0x90);                             // 0x005715fc: lq $s6, 0x90($sp)
    s5 = *(vec128_t*)((sp) + 0x80);                             // 0x00571600: lq $s5, 0x80($sp)
    s4 = *(vec128_t*)((sp) + 0x70);                             // 0x00571604: lq $s4, 0x70($sp)
    s3 = *(vec128_t*)((sp) + 0x60);                             // 0x00571608: lq $s3, 0x60($sp)
    s2 = *(vec128_t*)((sp) + 0x50);                             // 0x0057160c: lq $s2, 0x50($sp)
    s1 = *(vec128_t*)((sp) + 0x40);                             // 0x00571610: lq $s1, 0x40($sp)
    s0 = *(vec128_t*)((sp) + 0x30);                             // 0x00571614: lq $s0, 0x30($sp)
    return;                                                     // 0x00571618: jr $ra
    sp = sp + 0xc0;                                             // 0x0057161c: addiu $sp, $sp, 0xc0
}