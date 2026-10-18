/** @category game/entity @status complete @author caprado */
void func_005a4570() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x005a4570: lw $v1, 0xbb8($a0)
    v0 = v1 & 8;                                                // 0x005a4574: andi $v0, $v1, 8
    if (v0 == 0) goto label_0x5a4584;                           // 0x005a4578: beqz $v0, 0x5a4584
    a2 = *(uint8_t*)((a0) + 0xbb2);                             // 0x005a457c: lbu $a2, 0xbb2($a0)
    a2 = 3;                                                     // 0x005a4580: daddiu $a2, $zero, 3
label_0x5a4584:
    v0 = v1 & 0x40;                                             // 0x005a4584: andi $v0, $v1, 0x40
    if (v0 == 0) goto label_0x5a4594;                           // 0x005a4588: beqz $v0, 0x5a4594
    /* nop */                                                   // 0x005a458c: nop 
    a2 = 0;                                                     // 0x005a4590: move $a2, $zero
label_0x5a4594:
    v1 = a1 & 0xffff;                                           // 0x005a4594: andi $v1, $a1, 0xffff
    v0 = 3;                                                     // 0x005a4598: addiu $v0, $zero, 3
    a3 = v1 & 0xfff;                                            // 0x005a459c: andi $a3, $v1, 0xfff
    v1 = v1 & 0xf000;                                           // 0x005a45a0: andi $v1, $v1, 0xf000
    v1 = v1 >> 0xc;                                             // 0x005a45a4: sra $v1, $v1, 0xc
    v1 = v1 & 0xffff;                                           // 0x005a45a8: andi $v1, $v1, 0xffff
    if (v1 == v0) goto label_0x5a467c;                          // 0x005a45ac: beq $v1, $v0, 0x5a467c
    /* nop */                                                   // 0x005a45b0: nop 
    v0 = 2;                                                     // 0x005a45b4: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5a4604;                          // 0x005a45b8: beq $v1, $v0, 0x5a4604
    /* nop */                                                   // 0x005a45bc: nop 
    v0 = 1;                                                     // 0x005a45c0: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5a45dc;                          // 0x005a45c4: beq $v1, $v0, 0x5a45dc
    v0 = a3 & 0xffff;                                           // 0x005a45c8: andi $v0, $a3, 0xffff
    v0 = 0x73 << 16;                                            // 0x005a45cc: lui $v0, 0x73
    goto label_0x5a46b0;                                        // 0x005a45d0: b 0x5a46b0
    v0 = 0x00733680;  // v0 + 0x3680                            // 0x005a45d4: addiu $v0, $v0, 0x3680
    v0 = a3 & 0xffff;                                           // 0x005a45d8: andi $v0, $a3, 0xffff
label_0x5a45dc:
    v1 = 0x73 << 16;                                            // 0x005a45dc: lui $v1, 0x73
    a0 = v0 << 1;                                               // 0x005a45e0: sll $a0, $v0, 1
    v1 = 0x007335d0;  // v1 + 0x35d0                            // 0x005a45e4: addiu $v1, $v1, 0x35d0
    v1 = v1 + a0;                                               // 0x005a45e8: addu $v1, $v1, $a0
    v0 = 0x73 << 16;                                            // 0x005a45ec: lui $v0, 0x73
    v1 = *(uint16_t*)(v1);                                      // 0x005a45f0: lhu $v1, 0($v1)
    v0 = 0x00733680;  // v0 + 0x3680                            // 0x005a45f4: addiu $v0, $v0, 0x3680
    v1 = v1 << 3;                                               // 0x005a45f8: sll $v1, $v1, 3
    goto label_0x5a46b0;                                        // 0x005a45fc: b 0x5a46b0
    v0 = v0 + v1;                                               // 0x005a4600: addu $v0, $v0, $v1
label_0x5a4604:
    a0 = *(uint16_t*)((a0) + 0xcb8);                            // 0x005a4604: lhu $a0, 0xcb8($a0)
    if (a0 == 0) goto label_0x5a4644;                           // 0x005a4608: beqz $a0, 0x5a4644
    /* nop */                                                   // 0x005a460c: nop 
    v0 = a0 << 4;                                               // 0x005a4610: sll $v0, $a0, 4
    v1 = 0x72 << 16;                                            // 0x005a4614: lui $v1, 0x72
    a0 = v0 + a0;                                               // 0x005a4618: addu $a0, $v0, $a0
    v1 = 0x00726f94;  // v1 + 0x6f94                            // 0x005a461c: addiu $v1, $v1, 0x6f94
    a0 = a0 << 2;                                               // 0x005a4620: sll $a0, $a0, 2
    v0 = 0x25 << 16;                                            // 0x005a4624: lui $v0, 0x25
    v1 = v1 + a0;                                               // 0x005a4628: addu $v1, $v1, $a0
    v0 = 0x00249f80;  // v0 + -0x6080                           // 0x005a462c: addiu $v0, $v0, -0x6080
    v1 = *(uint8_t*)(v1);                                       // 0x005a4630: lbu $v1, 0($v1)
    v1 = v1 << 2;                                               // 0x005a4634: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005a4638: addu $v0, $v0, $v1
    goto label_0x5a464c;                                        // 0x005a463c: b 0x5a464c
    a1 = *(int32_t*)(v0);                                       // 0x005a4640: lw $a1, 0($v0)
label_0x5a4644:
    at = 0x25 << 16;                                            // 0x005a4644: lui $at, 0x25
    a1 = g_00249f80;  // Global at 0x00249f80                   // 0x005a4648: lw $a1, -0x6080($at)
label_0x5a464c:
    v0 = a3 & 0xffff;                                           // 0x005a464c: andi $v0, $a3, 0xffff
    a0 = a2 & 0xff;                                             // 0x005a4650: andi $a0, $a2, 0xff
    v1 = v0 << 2;                                               // 0x005a4654: sll $v1, $v0, 2
    v1 = a0 + v1;                                               // 0x005a4658: addu $v1, $a0, $v1
    v0 = 0x73 << 16;                                            // 0x005a465c: lui $v0, 0x73
    v1 = v1 << 1;                                               // 0x005a4660: sll $v1, $v1, 1
    v0 = 0x00733680;  // v0 + 0x3680                            // 0x005a4664: addiu $v0, $v0, 0x3680
    v1 = a1 + v1;                                               // 0x005a4668: addu $v1, $a1, $v1
    v1 = *(uint16_t*)(v1);                                      // 0x005a466c: lhu $v1, 0($v1)
    v1 = v1 << 3;                                               // 0x005a4670: sll $v1, $v1, 3
    goto label_0x5a46b0;                                        // 0x005a4674: b 0x5a46b0
    v0 = v0 + v1;                                               // 0x005a4678: addu $v0, $v0, $v1
label_0x5a467c:
    v1 = a3 & 0xffff;                                           // 0x005a467c: andi $v1, $a3, 0xffff
    a0 = 0x73 << 16;                                            // 0x005a4680: lui $a0, 0x73
    v0 = a2 & 0xff;                                             // 0x005a4684: andi $v0, $a2, 0xff
    a1 = v1 << 3;                                               // 0x005a4688: sll $a1, $v1, 3
    a0 = 0x007331c0;  // a0 + 0x31c0                            // 0x005a468c: addiu $a0, $a0, 0x31c0
    v1 = v0 << 1;                                               // 0x005a4690: sll $v1, $v0, 1
    a0 = a0 + a1;                                               // 0x005a4694: addu $a0, $a0, $a1
    v0 = 0x73 << 16;                                            // 0x005a4698: lui $v0, 0x73
    v1 = v1 + a0;                                               // 0x005a469c: addu $v1, $v1, $a0
    v0 = 0x00733680;  // v0 + 0x3680                            // 0x005a46a0: addiu $v0, $v0, 0x3680
    v1 = *(uint16_t*)(v1);                                      // 0x005a46a4: lhu $v1, 0($v1)
    v1 = v1 << 3;                                               // 0x005a46a8: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x005a46ac: addu $v0, $v0, $v1
label_0x5a46b0:
    return;                                                     // 0x005a46b0: jr $ra
}