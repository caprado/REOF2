void func_007e04c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007e04c0: addiu $sp, $sp, -0x20
    v0 = 0x65;                                                  // 0x007e04c4: addiu $v0, $zero, 0x65
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007e04c8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e04cc: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x101b);                            // 0x007e04d0: lbu $v1, 0x101b($a0)
    if (v1 == v0) goto label_0x7e05cc;                          // 0x007e04d4: beq $v1, $v0, 0x7e05cc
    s0 = a0;                                                    // 0x007e04d8: move $s0, $a0
    v0 = 0x64;                                                  // 0x007e04dc: addiu $v0, $zero, 0x64
    if (v1 == v0) goto label_0x7e05b8;                          // 0x007e04e0: beq $v1, $v0, 0x7e05b8
    v0 = v1 + 1;                                                // 0x007e04e4: addiu $v0, $v1, 1
    v0 = 2;                                                     // 0x007e04e8: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x7e05e0;                          // 0x007e04ec: beq $v1, $v0, 0x7e05e0
    v0 = 1;                                                     // 0x007e04f0: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7e0564;                          // 0x007e04f4: beq $v1, $v0, 0x7e0564
    /* nop */                                                   // 0x007e04f8: nop 
    if (v1 == 0) goto label_0x7e050c;                           // 0x007e04fc: beqz $v1, 0x7e050c
    v0 = v1 + 1;                                                // 0x007e0500: addiu $v0, $v1, 1
    goto label_0x7e05e4;                                        // 0x007e0504: b 0x7e05e4
    v1 = *(uint8_t*)((s0) + 0x101b);                            // 0x007e0508: lbu $v1, 0x101b($s0)
label_0x7e050c:
    at = 0x48 << 16;                                            // 0x007e050c: lui $at, 0x48
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e0510: sb $v0, 0x101b($s0)
    v1 = 0x38 << 16;                                            // 0x007e0514: lui $v1, 0x38
    a1 = g_0047bd33;  // Global at 0x0047bd33                   // 0x007e0518: lbu $a1, -0x42cd($at)
    v1 = 0x00385860;  // v1 + 0x5860                            // 0x007e051c: addiu $v1, $v1, 0x5860
    v0 = 0xff;                                                  // 0x007e0520: addiu $v0, $zero, 0xff
    a0 = a1 << 2;                                               // 0x007e0524: sll $a0, $a1, 2
    a1 = a0 + a1;                                               // 0x007e0528: addu $a1, $a0, $a1
    a0 = a1 << 2;                                               // 0x007e052c: sll $a0, $a1, 2
    a0 = a1 + a0;                                               // 0x007e0530: addu $a0, $a1, $a0
    a0 = a0 << 1;                                               // 0x007e0534: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x007e0538: addu $v1, $v1, $a0
    a0 = *(uint8_t*)(v1);                                       // 0x007e053c: lbu $a0, 0($v1)
    if (a0 != v0) goto label_0x7e0550;                          // 0x007e0540: bne $a0, $v0, 0x7e0550
    v1 = 0xdb0;                                                 // 0x007e0544: addiu $v1, $zero, 0xdb0
    goto label_0x7e05e0;                                        // 0x007e0548: b 0x7e05e0
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e054c: sb $v0, 0x101b($s0)
label_0x7e0550:
    v0 = 0x40 << 16;                                            // 0x007e0550: lui $v0, 0x40
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x007e0554: mult $v1, $a0, $v1
    v0 = 0x00403db0;  // v0 + 0x3db0                            // 0x007e0558: addiu $v0, $v0, 0x3db0
    v0 = v0 + v1;                                               // 0x007e055c: addu $v0, $v0, $v1
    *(uint32_t*)((s0) + 0x1084) = v0;                           // 0x007e0560: sw $v0, 0x1084($s0)
label_0x7e0564:
    a3 = *(uint8_t*)((s0) + 0x101b);                            // 0x007e0564: lbu $a3, 0x101b($s0)
    a2 = 0x72 << 16;                                            // 0x007e0568: lui $a2, 0x72
    a2 = 0x00726f90;  // a2 + 0x6f90                            // 0x007e056c: addiu $a2, $a2, 0x6f90
    v1 = 5;                                                     // 0x007e0570: addiu $v1, $zero, 5
    v0 = 1;                                                     // 0x007e0574: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x007e0578: move $a0, $s0
    a1 = 6;                                                     // 0x007e057c: addiu $a1, $zero, 6
    a3 = a3 + 1;                                                // 0x007e0580: addiu $a3, $a3, 1
    *(uint8_t*)((s0) + 0x101b) = a3;                            // 0x007e0584: sb $a3, 0x101b($s0)
    t0 = *(uint16_t*)((s0) + 0xcb8);                            // 0x007e0588: lhu $t0, 0xcb8($s0)
    a3 = t0 << 4;                                               // 0x007e058c: sll $a3, $t0, 4
    a3 = a3 + t0;                                               // 0x007e0590: addu $a3, $a3, $t0
    a3 = a3 << 2;                                               // 0x007e0594: sll $a3, $a3, 2
    a2 = a2 + a3;                                               // 0x007e0598: addu $a2, $a2, $a3
    a2 = *(int32_t*)(a2);                                       // 0x007e059c: lw $a2, 0($a2)
    a2 = a2 & 8;                                                // 0x007e05a0: andi $a2, $a2, 8
    if (a2 == 0) v1 = v0;                                       // 0x007e05a4: movz $v1, $v0, $a2
    func_007e2180();  // 7e2180                                 // 0x007e05a8: jal 0x7e2180
    *(uint16_t*)((s0) + 0x105e) = v1;                           // 0x007e05ac: sh $v1, 0x105e($s0)
    goto label_0x7e05e0;                                        // 0x007e05b0: b 0x7e05e0
    /* nop */                                                   // 0x007e05b4: nop 
label_0x7e05b8:
    a1 = 3;                                                     // 0x007e05b8: addiu $a1, $zero, 3
    func_007e2180();  // 7e2180                                 // 0x007e05bc: jal 0x7e2180
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e05c0: sb $v0, 0x101b($s0)
    goto label_0x7e05e0;                                        // 0x007e05c4: b 0x7e05e0
    /* nop */                                                   // 0x007e05c8: nop 
label_0x7e05cc:
    v0 = *(int32_t*)((s0) + 0x1064);                            // 0x007e05cc: lw $v0, 0x1064($s0)
    v0 = v0 & 4;                                                // 0x007e05d0: andi $v0, $v0, 4
    if (v0 == 0) goto label_0x7e05e0;                           // 0x007e05d4: beqz $v0, 0x7e05e0
    v0 = 0xff;                                                  // 0x007e05d8: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e05dc: sb $v0, 0x101b($s0)
label_0x7e05e0:
    v1 = *(uint8_t*)((s0) + 0x101b);                            // 0x007e05e0: lbu $v1, 0x101b($s0)
label_0x7e05e4:
    v0 = 0xff;                                                  // 0x007e05e4: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x7e05fc;                          // 0x007e05e8: beq $v1, $v0, 0x7e05fc
    /* nop */                                                   // 0x007e05ec: nop 
    v0 = *(uint16_t*)((s0) + 0x1014);                           // 0x007e05f0: lhu $v0, 0x1014($s0)
    if (v0 != 0) goto label_0x7e0604;                           // 0x007e05f4: bnez $v0, 0x7e0604
    v0 = 0;                                                     // 0x007e05f8: move $v0, $zero
label_0x7e05fc:
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007e05fc: sb $zero, 0x101b($s0)
    v0 = 1;                                                     // 0x007e0600: addiu $v0, $zero, 1
label_0x7e0604:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007e0604: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e0608: lq $s0, 0($sp)
    return;                                                     // 0x007e060c: jr $ra
    sp = sp + 0x20;                                             // 0x007e0610: addiu $sp, $sp, 0x20
}