void func_006f2390() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f2390: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006f2394: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f2398: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006f239c: move $s0, $a0
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006f23a0: lw $v1, 0x54($s0)
    v0 = *(int32_t*)((v1) + 0xe8);                              // 0x006f23a4: lw $v0, 0xe8($v1)
    a3 = (a3 < v0) ? 1 : 0;                                     // 0x006f23a8: slt $a3, $a3, $v0
    if (a3 != 0) goto label_0x6f23cc;                           // 0x006f23ac: bnez $a3, 0x6f23cc
    a0 = 0x14;                                                  // 0x006f23b0: addiu $a0, $zero, 0x14
    v0 = *(int32_t*)((v1) + 0xf4);                              // 0x006f23b4: lw $v0, 0xf4($v1)
    if (v0 != a2) { a1 = 0xa0; goto label_0x6f23d0; }           // 0x006f23b8: bnel $v0, $a2, 0x6f23d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f23bc: addiu $a1, $zero, 0xa0
    v0 = *(int32_t*)((v1) + 0xec);                              // 0x006f23c0: lw $v0, 0xec($v1)
    if (v0 == a1) goto label_0x6f23e8;                          // 0x006f23c4: beq $v0, $a1, 0x6f23e8
    /* nop */                                                   // 0x006f23c8: nop 
label_0x6f23cc:
    a1 = 0xa0;                                                  // 0x006f23cc: addiu $a1, $zero, 0xa0
label_0x6f23d0:
    a2 = 0x7f;                                                  // 0x006f23d0: addiu $a2, $zero, 0x7f
    a3 = 0;                                                     // 0x006f23d4: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f23d8: jal 0x6d3230
    t0 = 0;                                                     // 0x006f23dc: move $t0, $zero
    goto label_0x6f248c;                                        // 0x006f23e0: b 0x6f248c
    v0 = -1;                                                    // 0x006f23e4: addiu $v0, $zero, -1
label_0x6f23e8:
    func_00104ef8();  // 104ef8                                 // 0x006f23e8: jal 0x104ef8
    /* nop */                                                   // 0x006f23ec: nop 
    *(uint32_t*)(v0) = 0;                                       // 0x006f23f0: sw $zero, 0($v0)
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006f23f4: lw $a0, 0x10($s0)
    if (a0 == 0) goto label_0x6f2424;                           // 0x006f23f8: beqz $a0, 0x6f2424
    v1 = 2;                                                     // 0x006f23fc: addiu $v1, $zero, 2
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006f2400: lw $v0, 0x54($s0)
    *(uint32_t*)((s0) + 0x18) = v1;                             // 0x006f2404: sw $v1, 0x18($s0)
    v1 = *(int32_t*)((v0) + 0xac);                              // 0x006f2408: lw $v1, 0xac($v0)
    a1 = *(int32_t*)((v0) + 0xa8);                              // 0x006f240c: lw $a1, 0xa8($v0)
    a2 = *(int32_t*)((v0) + 0xa4);                              // 0x006f2410: lw $a2, 0xa4($v0)
    func_006c2bd0();  // 6c2bd0                                 // 0x006f2414: jal 0x6c2bd0
    a1 = v1 + a1;                                               // 0x006f2418: addu $a1, $v1, $a1
    goto label_0x6f2440;                                        // 0x006f241c: b 0x6f2440
    a0 = v0;                                                    // 0x006f2420: move $a0, $v0
label_0x6f2424:
    a0 = 0x14;                                                  // 0x006f2424: addiu $a0, $zero, 0x14
    a1 = 0xa0;                                                  // 0x006f2428: addiu $a1, $zero, 0xa0
    a2 = 0x80;                                                  // 0x006f242c: addiu $a2, $zero, 0x80
    a3 = 0;                                                     // 0x006f2430: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f2434: jal 0x6d3230
    t0 = 0;                                                     // 0x006f2438: move $t0, $zero
    a0 = -1;                                                    // 0x006f243c: addiu $a0, $zero, -1
label_0x6f2440:
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006f2440: lw $v1, 0x54($s0)
    v0 = *(int32_t*)((v1) + 0xa4);                              // 0x006f2444: lw $v0, 0xa4($v1)
    if (a0 != v0) goto label_0x6f2464;                          // 0x006f2448: bne $a0, $v0, 0x6f2464
    v0 = 1;                                                     // 0x006f244c: addiu $v0, $zero, 1
    *(uint32_t*)((v1) + 0xa4) = 0;                              // 0x006f2450: sw $zero, 0xa4($v1)
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x006f2454: sw $v0, 0x18($s0)
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006f2458: lw $v1, 0x54($s0)
    goto label_0x6f248c;                                        // 0x006f245c: b 0x6f248c
    v0 = *(int32_t*)((v1) + 0xf0);                              // 0x006f2460: lw $v0, 0xf0($v1)
label_0x6f2464:
    if (a0 <= 0) goto label_0x6f248c;                           // 0x006f2464: blez $a0, 0x6f248c
    v0 = a0;                                                    // 0x006f2468: move $v0, $a0
    v0 = *(int32_t*)((v1) + 0xa8);                              // 0x006f246c: lw $v0, 0xa8($v1)
    v0 = v0 + a0;                                               // 0x006f2470: addu $v0, $v0, $a0
    *(uint32_t*)((v1) + 0xa8) = v0;                             // 0x006f2474: sw $v0, 0xa8($v1)
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006f2478: lw $v1, 0x54($s0)
    v0 = *(int32_t*)((v1) + 0xa4);                              // 0x006f247c: lw $v0, 0xa4($v1)
    v0 = v0 - a0;                                               // 0x006f2480: subu $v0, $v0, $a0
    goto label_0x6f23e8;                                        // 0x006f2484: b 0x6f23e8
    *(uint32_t*)((v1) + 0xa4) = v0;                             // 0x006f2488: sw $v0, 0xa4($v1)
label_0x6f248c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f248c: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f2490: ld $s0, 0($sp)
    return;                                                     // 0x006f2494: jr $ra
    sp = sp + 0x20;                                             // 0x006f2498: addiu $sp, $sp, 0x20
}