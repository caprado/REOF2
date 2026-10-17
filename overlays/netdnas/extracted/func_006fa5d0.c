void func_006fa5d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = ((unsigned)a0 < (unsigned)0x65) ? 1 : 0;               // 0x006fa5d0: sltiu $v0, $a0, 0x65
    if (v0 == 0) goto label_0x6fa6b4;                           // 0x006fa5d4: beqz $v0, 0x6fa6b4
    v0 = 0x75 << 16;                                            // 0x006fa5d8: lui $v0, 0x75
    v1 = a0 << 2;                                               // 0x006fa5dc: sll $v1, $a0, 2
    v0 = 0x0074f780;  // v0 + -0x880                            // 0x006fa5e0: addiu $v0, $v0, -0x880
    v1 = v1 + v0;                                               // 0x006fa5e4: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006fa5e8: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006fa5ec: jr $a0
    /* nop */                                                   // 0x006fa5f0: nop 
label_0x6fa5f4:
    return;                                                     // 0x006fa5f4: jr $ra
    v0 = 0;                                                     // 0x006fa5f8: move $v0, $zero
label_0x6fa5fc:
    return;                                                     // 0x006fa5fc: jr $ra
    v0 = 0xa;                                                   // 0x006fa600: addiu $v0, $zero, 0xa
label_0x6fa604:
    return;                                                     // 0x006fa604: jr $ra
    v0 = 0x14;                                                  // 0x006fa608: addiu $v0, $zero, 0x14
label_0x6fa60c:
    return;                                                     // 0x006fa60c: jr $ra
    v0 = 0x15;                                                  // 0x006fa610: addiu $v0, $zero, 0x15
label_0x6fa614:
    return;                                                     // 0x006fa614: jr $ra
    v0 = 0x16;                                                  // 0x006fa618: addiu $v0, $zero, 0x16
label_0x6fa61c:
    return;                                                     // 0x006fa61c: jr $ra
    v0 = 0x1e;                                                  // 0x006fa620: addiu $v0, $zero, 0x1e
label_0x6fa624:
    return;                                                     // 0x006fa624: jr $ra
    v0 = 0x28;                                                  // 0x006fa628: addiu $v0, $zero, 0x28
label_0x6fa62c:
    return;                                                     // 0x006fa62c: jr $ra
    v0 = -1;                                                    // 0x006fa630: addiu $v0, $zero, -1
label_0x6fa634:
    return;                                                     // 0x006fa634: jr $ra
    v0 = 0x2a;                                                  // 0x006fa638: addiu $v0, $zero, 0x2a
label_0x6fa63c:
    return;                                                     // 0x006fa63c: jr $ra
    v0 = 0x2b;                                                  // 0x006fa640: addiu $v0, $zero, 0x2b
label_0x6fa644:
    return;                                                     // 0x006fa644: jr $ra
    v0 = 0x2c;                                                  // 0x006fa648: addiu $v0, $zero, 0x2c
label_0x6fa64c:
    return;                                                     // 0x006fa64c: jr $ra
    v0 = 0x2d;                                                  // 0x006fa650: addiu $v0, $zero, 0x2d
label_0x6fa654:
    return;                                                     // 0x006fa654: jr $ra
    v0 = 0x2e;                                                  // 0x006fa658: addiu $v0, $zero, 0x2e
label_0x6fa65c:
    return;                                                     // 0x006fa65c: jr $ra
    v0 = 0x2f;                                                  // 0x006fa660: addiu $v0, $zero, 0x2f
label_0x6fa664:
    return;                                                     // 0x006fa664: jr $ra
    v0 = 0x30;                                                  // 0x006fa668: addiu $v0, $zero, 0x30
label_0x6fa66c:
    return;                                                     // 0x006fa66c: jr $ra
    v0 = 0x31;                                                  // 0x006fa670: addiu $v0, $zero, 0x31
label_0x6fa674:
    return;                                                     // 0x006fa674: jr $ra
    v0 = 0x32;                                                  // 0x006fa678: addiu $v0, $zero, 0x32
label_0x6fa67c:
    return;                                                     // 0x006fa67c: jr $ra
    v0 = 0x33;                                                  // 0x006fa680: addiu $v0, $zero, 0x33
label_0x6fa684:
    return;                                                     // 0x006fa684: jr $ra
    v0 = 0x3c;                                                  // 0x006fa688: addiu $v0, $zero, 0x3c
label_0x6fa68c:
    return;                                                     // 0x006fa68c: jr $ra
    v0 = 0x46;                                                  // 0x006fa690: addiu $v0, $zero, 0x46
label_0x6fa694:
    return;                                                     // 0x006fa694: jr $ra
    v0 = 0x47;                                                  // 0x006fa698: addiu $v0, $zero, 0x47
label_0x6fa69c:
    return;                                                     // 0x006fa69c: jr $ra
    v0 = 0x50;                                                  // 0x006fa6a0: addiu $v0, $zero, 0x50
label_0x6fa6a4:
    return;                                                     // 0x006fa6a4: jr $ra
    v0 = 0x5a;                                                  // 0x006fa6a8: addiu $v0, $zero, 0x5a
label_0x6fa6ac:
    return;                                                     // 0x006fa6ac: jr $ra
    v0 = 0x64;                                                  // 0x006fa6b0: addiu $v0, $zero, 0x64
label_0x6fa6b4:
    return;                                                     // 0x006fa6b4: jr $ra
    v0 = -1;                                                    // 0x006fa6b8: addiu $v0, $zero, -1
}