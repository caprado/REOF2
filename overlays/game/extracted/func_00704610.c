void func_00704610() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00704610: addiu $sp, $sp, -0x20
    v0 = 0xb;                                                   // 0x00704614: addiu $v0, $zero, 0xb
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00704618: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x0070461c: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x00704620: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x00704624: sh $v0, 0x546($a0)
    v0 = 1;                                                     // 0x00704628: addiu $v0, $zero, 1
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x0070462c: sb $v1, 0x32($a0)
    *(uint8_t*)((a0) + 0xbbd) = v0;                             // 0x00704630: sb $v0, 0xbbd($a0)
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x00704634: lbu $v0, 0xa($a0)
    if (v0 == 0) goto label_0x704650;                           // 0x00704638: beqz $v0, 0x704650
    s0 = a0;                                                    // 0x0070463c: move $s0, $a0
    if (v0 == v1) goto label_0x704650;                          // 0x00704640: beq $v0, $v1, 0x704650
    /* nop */                                                   // 0x00704644: nop 
    goto label_0x704684;                                        // 0x00704648: b 0x704684
    v0 = 0x3f80 << 16;                                          // 0x0070464c: lui $v0, 0x3f80
label_0x704650:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x00704650: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x00704654: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00704658: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0070465c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00704660: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x704680;                            // 0x00704664: bgtz $v0, 0x704680
    v0 = 1;                                                     // 0x00704668: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0070466c: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00704670: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00704674: sb $zero, 0xb($s0)
    func_00708430();  // 708430                                 // 0x00704678: jal 0x708430
    *(uint8_t*)((s0) + 0xc48) = 0;                              // 0x0070467c: sb $zero, 0xc48($s0)
label_0x704680:
    v0 = 0x3f80 << 16;                                          // 0x00704680: lui $v0, 0x3f80
label_0x704684:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00704684: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00704688: jal 0x55eb00
    a0 = s0;                                                    // 0x0070468c: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00704690: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00704694: lq $s0, 0($sp)
    return;                                                     // 0x00704698: jr $ra
    sp = sp + 0x20;                                             // 0x0070469c: addiu $sp, $sp, 0x20
}