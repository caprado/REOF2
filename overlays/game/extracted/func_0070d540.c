void func_0070d540() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0070d540: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x0070d544: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0070d548: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0070d54c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0070d550: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x70d61c;                          // 0x0070d554: beq $a1, $v1, 0x70d61c
    s0 = a0;                                                    // 0x0070d558: move $s0, $a0
    if (a1 == 0) goto label_0x70d56c;                           // 0x0070d55c: beqz $a1, 0x70d56c
    /* nop */                                                   // 0x0070d560: nop 
    goto label_0x70d664;                                        // 0x0070d564: b 0x70d664
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070d568: ld $ra, 0x10($sp)
label_0x70d56c:
    v0 = a1 + 1;                                                // 0x0070d56c: addiu $v0, $a1, 1
    a2 = 0x1a;                                                  // 0x0070d570: addiu $a2, $zero, 0x1a
    a1 = 0;                                                     // 0x0070d574: move $a1, $zero
    func_0070e6d0();  // 70e6d0                                 // 0x0070d578: jal 0x70e6d0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0070d57c: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0xbbb);                             // 0x0070d580: lbu $v0, 0xbbb($s0)
    a0 = 0x64;                                                  // 0x0070d584: addiu $a0, $zero, 0x64
    v0 = (int64_t)v0 << 0x30;                                   // 0x0070d588: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0070d58c: dsra32 $v0, $v0, 0x10
    v1 = a0 - v0;                                               // 0x0070d590: subu $v1, $a0, $v0
    v0 = v1 << 4;                                               // 0x0070d594: sll $v0, $v1, 4
    v1 = v0 - v1;                                               // 0x0070d598: subu $v1, $v0, $v1
    v0 = v1 << 2;                                               // 0x0070d59c: sll $v0, $v1, 2
    v0 = v0 - v1;                                               // 0x0070d5a0: subu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x0070d5a4: sll $v0, $v0, 1
    lo = v0 / a0; hi = v0 % a0;                                 // 0x0070d5a8: div $zero, $v0, $a0
    /* nop */                                                   // 0x0070d5ac: nop 
    /* nop */                                                   // 0x0070d5b0: nop 
    v0 = lo;                                                    // 0x0070d5b4: mflo $v0
    a2 = (int64_t)v0 << 0x30;                                   // 0x0070d5b8: dsll32 $a2, $v0, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x0070d5bc: dsra32 $a2, $a2, 0x10
    at = (a2 < 0x19) ? 1 : 0;                                   // 0x0070d5c0: slti $at, $a2, 0x19
    if (at == 0) goto label_0x70d5d4;                           // 0x0070d5c4: beqz $at, 0x70d5d4
    v0 = (int64_t)a2 << 0x30;                                   // 0x0070d5c8: dsll32 $v0, $a2, 0x10
    a2 = 0x19;                                                  // 0x0070d5cc: addiu $a2, $zero, 0x19
    v0 = (int64_t)a2 << 0x30;                                   // 0x0070d5d0: dsll32 $v0, $a2, 0x10
label_0x70d5d4:
    v1 = 0x64;                                                  // 0x0070d5d4: addiu $v1, $zero, 0x64
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0070d5d8: dsra32 $v0, $v0, 0x10
    a0 = s0;                                                    // 0x0070d5dc: move $a0, $s0
    v0 = v1 - v0;                                               // 0x0070d5e0: subu $v0, $v1, $v0
    a1 = 1;                                                     // 0x0070d5e4: addiu $a1, $zero, 1
    func_0070fc40();  // 70fc40                                 // 0x0070d5e8: jal 0x70fc40
    *(uint8_t*)((s0) + 0xbbb) = v0;                             // 0x0070d5ec: sb $v0, 0xbbb($s0)
    func_00613780();  // 613780                                 // 0x0070d5f0: jal 0x613780
    a0 = s0;                                                    // 0x0070d5f4: move $a0, $s0
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0070d5f8: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x0070d5fc: lui $v1, 0x76
    v1 = 0x00760675;  // v1 + 0x675                             // 0x0070d600: addiu $v1, $v1, 0x675
    a0 = a1 << 1;                                               // 0x0070d604: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x0070d608: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x0070d60c: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x0070d610: addu $v1, $v1, $a0
    goto label_0x70d660;                                        // 0x0070d614: b 0x70d660
    *(uint8_t*)(v1) = 0;                                        // 0x0070d618: sb $zero, 0($v1)
label_0x70d61c:
    v0 = 0x3f80 << 16;                                          // 0x0070d61c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070d620: mtc1 $v0, $f12
    func_0070e890();  // 70e890                                 // 0x0070d624: jal 0x70e890
    /* nop */                                                   // 0x0070d628: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0070d62c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0070d630: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x70d660;                           // 0x0070d634: blez $v1, 0x70d660
    a0 = s0;                                                    // 0x0070d638: move $a0, $s0
    func_0070f9b0();  // 70f9b0                                 // 0x0070d63c: jal 0x70f9b0
    /* nop */                                                   // 0x0070d640: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0070d644: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0070d648: dsra32 $v1, $v1, 0x18
    if (v1 != 0) goto label_0x70d660;                           // 0x0070d64c: bnez $v1, 0x70d660
    a0 = s0;                                                    // 0x0070d650: move $a0, $s0
    a1 = 1;                                                     // 0x0070d654: addiu $a1, $zero, 1
    func_0070de40();  // 70de40                                 // 0x0070d658: jal 0x70de40
    a2 = 0;                                                     // 0x0070d65c: move $a2, $zero
label_0x70d660:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070d660: ld $ra, 0x10($sp)
label_0x70d664:
    s0 = *(vec128_t*)(sp);                                      // 0x0070d664: lq $s0, 0($sp)
    return;                                                     // 0x0070d668: jr $ra
    sp = sp + 0x20;                                             // 0x0070d66c: addiu $sp, $sp, 0x20
}