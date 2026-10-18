/** @category game/entity @status complete @author caprado */
void func_005a4320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005a4320: addiu $sp, $sp, -0x40
    v1 = a1 & 0xff;                                             // 0x005a4324: andi $v1, $a1, 0xff
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005a4328: sd $ra, 0x30($sp)
    at = ((unsigned)v1 < (unsigned)0xf) ? 1 : 0;                // 0x005a432c: sltiu $at, $v1, 0xf
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005a4330: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a4334: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005a4338: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005a433c: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x005a4340: move $s1, $zero
    if (at == 0) goto label_0x5a4400;                           // 0x005a4344: beqz $at, 0x5a4400
    s0 = 0;                                                     // 0x005a4348: move $s0, $zero
    a0 = 0x75 << 16;                                            // 0x005a434c: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x005a4350: sll $v1, $v1, 2
    a0 = 0x00751c50;  // a0 + 0x1c50                            // 0x005a4354: addiu $a0, $a0, 0x1c50
    v1 = v1 + a0;                                               // 0x005a4358: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005a435c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005a4360: jr $v1
    /* nop */                                                   // 0x005a4364: nop 
label_0x5a4368:
    v1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x005a4368: lbu $v1, 0xbb1($s2)
    goto label_0x5a4400;                                        // 0x005a436c: b 0x5a4400
    s0 = ((unsigned)0 < (unsigned)v1) ? 1 : 0;                  // 0x005a4370: sltu $s0, $zero, $v1
label_0x5a4374:
    a0 = *(uint8_t*)((s2) + 2);                                 // 0x005a4374: lbu $a0, 2($s2)
    v1 = 1;                                                     // 0x005a4378: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5a43a4;                          // 0x005a437c: beq $a0, $v1, 0x5a43a4
    /* nop */                                                   // 0x005a4380: nop 
    if (a0 == 0) goto label_0x5a4394;                           // 0x005a4384: beqz $a0, 0x5a4394
    /* nop */                                                   // 0x005a4388: nop 
    goto label_0x5a4404;                                        // 0x005a438c: b 0x5a4404
    *(uint8_t*)((s2) + 0xce8) = s1;                             // 0x005a4390: sb $s1, 0xce8($s2)
label_0x5a4394:
    v1 = *(uint8_t*)((s2) + 0xbb0);                             // 0x005a4394: lbu $v1, 0xbb0($s2)
    v1 = v1 + 2;                                                // 0x005a4398: addiu $v1, $v1, 2
    goto label_0x5a4400;                                        // 0x005a439c: b 0x5a4400
    s0 = v1 & 0xff;                                             // 0x005a43a0: andi $s0, $v1, 0xff
label_0x5a43a4:
    goto label_0x5a4400;                                        // 0x005a43a4: b 0x5a4400
    s0 = 0xa;                                                   // 0x005a43a8: daddiu $s0, $zero, 0xa
label_0x5a43ac:
    v1 = *(int32_t*)((s2) + 0xb3c);                             // 0x005a43ac: lw $v1, 0xb3c($s2)
    if (v1 == 0) goto label_0x5a4400;                           // 0x005a43b0: beqz $v1, 0x5a4400
    /* nop */                                                   // 0x005a43b4: nop 
    s0 = *(uint8_t*)((v1) + 3);                                 // 0x005a43b8: lbu $s0, 3($v1)
    goto label_0x5a4400;                                        // 0x005a43bc: b 0x5a4400
    s1 = 0xff;                                                  // 0x005a43c0: daddiu $s1, $zero, 0xff
label_0x5a43c4:
    a1 = *(uint8_t*)((s2) + 0x149);                             // 0x005a43c4: lbu $a1, 0x149($s2)
    func_006372c0();  // 6372c0                                 // 0x005a43c8: jal 0x6372c0
    a0 = *(uint8_t*)((s2) + 0x148);                             // 0x005a43cc: lbu $a0, 0x148($s2)
    if (v0 == 0) goto label_0x5a4400;                           // 0x005a43d0: beqz $v0, 0x5a4400
    /* nop */                                                   // 0x005a43d4: nop 
    s0 = *(uint8_t*)((v0) + 3);                                 // 0x005a43d8: lbu $s0, 3($v0)
    goto label_0x5a4400;                                        // 0x005a43dc: b 0x5a4400
    s1 = 0xff;                                                  // 0x005a43e0: daddiu $s1, $zero, 0xff
label_0x5a43e4:
    a1 = *(uint8_t*)((s2) + 0x14b);                             // 0x005a43e4: lbu $a1, 0x14b($s2)
    func_006372c0();  // 6372c0                                 // 0x005a43e8: jal 0x6372c0
    a0 = *(uint8_t*)((s2) + 0x14a);                             // 0x005a43ec: lbu $a0, 0x14a($s2)
    if (v0 == 0) goto label_0x5a4400;                           // 0x005a43f0: beqz $v0, 0x5a4400
    /* nop */                                                   // 0x005a43f4: nop 
    s0 = *(uint8_t*)((v0) + 3);                                 // 0x005a43f8: lbu $s0, 3($v0)
    s1 = 0xff;                                                  // 0x005a43fc: daddiu $s1, $zero, 0xff
label_0x5a4400:
    *(uint8_t*)((s2) + 0xce8) = s1;                             // 0x005a4400: sb $s1, 0xce8($s2)
label_0x5a4404:
    *(uint8_t*)((s2) + 0xce9) = s0;                             // 0x005a4404: sb $s0, 0xce9($s2)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005a4408: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005a440c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a4410: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a4414: lq $s0, 0($sp)
    return;                                                     // 0x005a4418: jr $ra
    sp = sp + 0x40;                                             // 0x005a441c: addiu $sp, $sp, 0x40
}