void func_005965d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a2 & 0xff;                                             // 0x005965d0: andi $a2, $a2, 0xff
    sp = sp + -0x10;                                            // 0x005965d4: addiu $sp, $sp, -0x10
    at = (a2 < 0x80) ? 1 : 0;                                   // 0x005965d8: slti $at, $a2, 0x80
    if (at == 0) goto label_0x5965ec;                           // 0x005965dc: beqz $at, 0x5965ec
    *(uint64_t*)(sp) = ra;                                      // 0x005965e0: sd $ra, 0($sp)
    goto label_0x5966e4;                                        // 0x005965e4: b 0x5966e4
    v0 = 0;                                                     // 0x005965e8: move $v0, $zero
label_0x5965ec:
    v0 = a0 & 0xff;                                             // 0x005965ec: andi $v0, $a0, 0xff
    at = (v0 < 0x2d) ? 1 : 0;                                   // 0x005965f0: slti $at, $v0, 0x2d
    if (at == 0) goto label_0x596620;                           // 0x005965f4: beqz $at, 0x596620
    /* nop */                                                   // 0x005965f8: nop 
    if (a1 == 0) goto label_0x596620;                           // 0x005965fc: beqz $a1, 0x596620
    /* nop */                                                   // 0x00596600: nop 
    func_005965a0();  // 5965a0                                 // 0x00596604: jal 0x5965a0
    /* nop */                                                   // 0x00596608: nop 
    a0 = v0 & 0xff;                                             // 0x0059660c: andi $a0, $v0, 0xff
    if (a0 != 0) goto label_0x596620;                           // 0x00596610: bnez $a0, 0x596620
    /* nop */                                                   // 0x00596614: nop 
    goto label_0x5966e4;                                        // 0x00596618: b 0x5966e4
    v0 = 0;                                                     // 0x0059661c: move $v0, $zero
label_0x596620:
    v0 = 0x5e << 16;                                            // 0x00596620: lui $v0, 0x5e
    v1 = a0 & 0xff;                                             // 0x00596624: andi $v1, $a0, 0xff
    v0 = 0x005e6420;  // v0 + 0x6420                            // 0x00596628: addiu $v0, $v0, 0x6420
    v1 = v0 + v1;                                               // 0x0059662c: addu $v1, $v0, $v1
    v1 = *(uint8_t*)(v1);                                       // 0x00596630: lbu $v1, 0($v1)
    v0 = 0xff;                                                  // 0x00596634: addiu $v0, $zero, 0xff
    a3 = (int64_t)v1 << 0x30;                                   // 0x00596638: dsll32 $a3, $v1, 0x10
    a3 = (int64_t)a3 >> 0x30;                                   // 0x0059663c: dsra32 $a3, $a3, 0x10
    if (a3 != v0) goto label_0x596650;                          // 0x00596640: bne $a3, $v0, 0x596650
    v0 = (a2 < 0xc0) ? 1 : 0;                                   // 0x00596644: slti $v0, $a2, 0xc0
    goto label_0x5966e4;                                        // 0x00596648: b 0x5966e4
    v0 = 0;                                                     // 0x0059664c: move $v0, $zero
label_0x596650:
    if (v0 != 0) goto label_0x596670;                           // 0x00596650: bnez $v0, 0x596670
    v1 = a2 + -0x41;                                            // 0x00596654: addiu $v1, $a2, -0x41
    v1 = a2 + -0xc0;                                            // 0x00596658: addiu $v1, $a2, -0xc0
    v0 = 0x5e << 16;                                            // 0x0059665c: lui $v0, 0x5e
    v0 = 0x005e6250;  // v0 + 0x6250                            // 0x00596660: addiu $v0, $v0, 0x6250
    v1 = v1 << 2;                                               // 0x00596664: sll $v1, $v1, 2
    goto label_0x596680;                                        // 0x00596668: b 0x596680
    a2 = v0 + v1;                                               // 0x0059666c: addu $a2, $v0, $v1
label_0x596670:
    v0 = 0x5e << 16;                                            // 0x00596670: lui $v0, 0x5e
    v0 = 0x005e6250;  // v0 + 0x6250                            // 0x00596674: addiu $v0, $v0, 0x6250
    v1 = v1 << 2;                                               // 0x00596678: sll $v1, $v1, 2
    a2 = v0 + v1;                                               // 0x0059667c: addu $a2, $v0, $v1
label_0x596680:
    v1 = a0 & 0xff;                                             // 0x00596680: andi $v1, $a0, 0xff
    v0 = (v1 < 0x80) ? 1 : 0;                                   // 0x00596684: slti $v0, $v1, 0x80
    if (v0 != 0) goto label_0x596698;                           // 0x00596688: bnez $v0, 0x596698
    v0 = (v1 < 0xc0) ? 1 : 0;                                   // 0x0059668c: slti $v0, $v1, 0xc0
    if (v0 != 0) goto label_0x5966bc;                           // 0x00596690: bnez $v0, 0x5966bc
    /* nop */                                                   // 0x00596694: nop 
label_0x596698:
    v1 = *(int16_t*)(a2);                                       // 0x00596698: lh $v1, 0($a2)
    v0 = (int64_t)a3 << 0x30;                                   // 0x0059669c: dsll32 $v0, $a3, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005966a0: dsra32 $v0, $v0, 0x10
    v0 = v1 + v0;                                               // 0x005966a4: addu $v0, $v1, $v0
    a0 = (int64_t)v0 << 0x30;                                   // 0x005966a8: dsll32 $a0, $v0, 0x10
    func_00596560();  // 596560                                 // 0x005966ac: jal 0x596560
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005966b0: dsra32 $a0, $a0, 0x10
    goto label_0x5966e8;                                        // 0x005966b4: b 0x5966e8
    ra = *(int64_t*)(sp);                                       // 0x005966b8: ld $ra, 0($sp)
label_0x5966bc:
    a0 = *(int16_t*)((a2) + 2);                                 // 0x005966bc: lh $a0, 2($a2)
    v1 = (int64_t)a3 << 0x30;                                   // 0x005966c0: dsll32 $v1, $a3, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005966c4: dsra32 $v1, $v1, 0x10
    v0 = a1 & 0xff;                                             // 0x005966c8: andi $v0, $a1, 0xff
    v1 = a0 + v1;                                               // 0x005966cc: addu $v1, $a0, $v1
    v0 = v0 + v1;                                               // 0x005966d0: addu $v0, $v0, $v1
    v0 = v0 + -1;                                               // 0x005966d4: addiu $v0, $v0, -1
    a0 = (int64_t)v0 << 0x30;                                   // 0x005966d8: dsll32 $a0, $v0, 0x10
    func_00596560();  // 596560                                 // 0x005966dc: jal 0x596560
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005966e0: dsra32 $a0, $a0, 0x10
label_0x5966e4:
    ra = *(int64_t*)(sp);                                       // 0x005966e4: ld $ra, 0($sp)
label_0x5966e8:
    return;                                                     // 0x005966e8: jr $ra
    sp = sp + 0x10;                                             // 0x005966ec: addiu $sp, $sp, 0x10
}