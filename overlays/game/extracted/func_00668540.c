void func_00668540() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00668540: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00668544: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00668548: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0066854c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00668550: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x668638;                          // 0x00668554: beq $a1, $v1, 0x668638
    s0 = a0;                                                    // 0x00668558: move $s0, $a0
    if (a1 == 0) goto label_0x668584;                           // 0x0066855c: beqz $a1, 0x668584
    a0 = s0;                                                    // 0x00668560: move $a0, $s0
    v1 = 0xff;                                                  // 0x00668564: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x668578;                          // 0x00668568: beq $a1, $v1, 0x668578
    /* nop */                                                   // 0x0066856c: nop 
    goto label_0x668664;                                        // 0x00668570: b 0x668664
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00668574: ld $ra, 0x10($sp)
label_0x668578:
    v0 = 0x11;                                                  // 0x00668578: addiu $v0, $zero, 0x11
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x0066857c: sb $v0, 0xc54($s0)
    a0 = s0;                                                    // 0x00668580: move $a0, $s0
label_0x668584:
    func_00614680();  // 614680                                 // 0x00668584: jal 0x614680
    /* nop */                                                   // 0x00668588: nop 
    g_0024b17c = v0;  // Global at 0x0024b17c (gp-0x5f74)       // 0x0066858c: sw $v0, -0x5f74($gp)
    a0 = s0;                                                    // 0x00668590: move $a0, $s0
    v0 = g_0024b17c;  // Global at 0x0024b17c (gp-0x5f74)       // 0x00668594: lw $v0, -0x5f74($gp)
    func_0066afe0();  // 66afe0                                 // 0x00668598: jal 0x66afe0
    *(uint32_t*)((s0) + 0x11c) = v0;                            // 0x0066859c: sw $v0, 0x11c($s0)
    v0 = 1;                                                     // 0x006685a0: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006685a4: sb $v0, 0xa($s0)
    goto label_0x6685c4;                                        // 0x006685a8: b 0x6685c4
    g_0024b188 = 0;  // Global at 0x0024b188 (gp-0x5f68)        // 0x006685ac: sh $zero, -0x5f68($gp)
label_0x6685b0:
    v0 = s0 + v0;                                               // 0x006685b0: addu $v0, $s0, $v0
    *(uint8_t*)((v0) + 0x1ff) = 0;                              // 0x006685b4: sb $zero, 0x1ff($v0)
    v0 = g_0024b188;  // Global at 0x0024b188 (gp-0x5f68)       // 0x006685b8: lh $v0, -0x5f68($gp)
    v0 = v0 + 1;                                                // 0x006685bc: addiu $v0, $v0, 1
    g_0024b188 = v0;  // Global at 0x0024b188 (gp-0x5f68)       // 0x006685c0: sh $v0, -0x5f68($gp)
label_0x6685c4:
    v0 = *(int32_t*)((s0) + 0x51c);                             // 0x006685c4: lw $v0, 0x51c($s0)
    v1 = g_0024b188;  // Global at 0x0024b188 (gp-0x5f68)       // 0x006685c8: lh $v1, -0x5f68($gp)
    v0 = *(uint8_t*)((v0) + 1);                                 // 0x006685cc: lbu $v0, 1($v0)
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x006685d0: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x6685b0;                           // 0x006685d4: bnez $v0, 0x6685b0
    v0 = v1 << 5;                                               // 0x006685d8: sll $v0, $v1, 5
    v1 = *(uint8_t*)((s0) + 0xb37);                             // 0x006685dc: lbu $v1, 0xb37($s0)
    v0 = 1;                                                     // 0x006685e0: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x66860c;                          // 0x006685e4: bne $v1, $v0, 0x66860c
    /* nop */                                                   // 0x006685e8: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006685ec: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006685f0: move $a0, $s0
    a1 = 0xf;                                                   // 0x006685f4: addiu $a1, $zero, 0xf
    a2 = 0;                                                     // 0x006685f8: move $a2, $zero
    func_00669b60();  // 669b60                                 // 0x006685fc: jal 0x669b60
    FPU_F13 = FPU_F12;                                          // 0x00668600: mov.s $f13, $f12
    goto label_0x668628;                                        // 0x00668604: b 0x668628
    a0 = s0;                                                    // 0x00668608: move $a0, $s0
label_0x66860c:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0066860c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00668610: move $a0, $s0
    a1 = 0x10;                                                  // 0x00668614: addiu $a1, $zero, 0x10
    a2 = 0;                                                     // 0x00668618: move $a2, $zero
    func_00669b60();  // 669b60                                 // 0x0066861c: jal 0x669b60
    FPU_F13 = FPU_F12;                                          // 0x00668620: mov.s $f13, $f12
    a0 = s0;                                                    // 0x00668624: move $a0, $s0
label_0x668628:
    func_0055ef80();  // 55ef80                                 // 0x00668628: jal 0x55ef80
    /* nop */                                                   // 0x0066862c: nop 
    goto label_0x668660;                                        // 0x00668630: b 0x668660
    /* nop */                                                   // 0x00668634: nop 
label_0x668638:
    v0 = 0x3f80 << 16;                                          // 0x00668638: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0066863c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00668640: jal 0x55eb00
    /* nop */                                                   // 0x00668644: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00668648: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0066864c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x668660;                           // 0x00668650: blez $v1, 0x668660
    a0 = s0;                                                    // 0x00668654: move $a0, $s0
    func_00669920();  // 669920                                 // 0x00668658: jal 0x669920
    /* nop */                                                   // 0x0066865c: nop 
label_0x668660:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00668660: ld $ra, 0x10($sp)
label_0x668664:
    s0 = *(vec128_t*)(sp);                                      // 0x00668664: lq $s0, 0($sp)
    return;                                                     // 0x00668668: jr $ra
    sp = sp + 0x20;                                             // 0x0066866c: addiu $sp, $sp, 0x20
}