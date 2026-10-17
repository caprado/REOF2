void func_005ab650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005ab650: addiu $sp, $sp, -0x30
    v1 = 1;                                                     // 0x005ab654: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ab658: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ab65c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 8);                                 // 0x005ab660: lbu $a1, 8($a0)
    if (a1 == v1) goto label_0x5ab694;                          // 0x005ab664: beq $a1, $v1, 0x5ab694
    s0 = a0;                                                    // 0x005ab668: move $s0, $a0
    if (a1 == 0) goto label_0x5ab67c;                           // 0x005ab66c: beqz $a1, 0x5ab67c
    /* nop */                                                   // 0x005ab670: nop 
    goto label_0x5ab70c;                                        // 0x005ab674: b 0x5ab70c
    /* nop */                                                   // 0x005ab678: nop 
label_0x5ab67c:
    func_005abaa0();  // 5abaa0                                 // 0x005ab67c: jal 0x5abaa0
    a0 = *(uint8_t*)((s0) + 4);                                 // 0x005ab680: lbu $a0, 4($s0)
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x005ab684: sw $v0, 0x24($s0)
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x005ab688: lbu $v1, 8($s0)
    v1 = v1 + 1;                                                // 0x005ab68c: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005ab690: sb $v1, 8($s0)
label_0x5ab694:
    a0 = *(int32_t*)((s0) + 0x24);                              // 0x005ab694: lw $a0, 0x24($s0)
    v1 = 0x4f00 << 16;                                          // 0x005ab698: lui $v1, 0x4f00
    FPU_F1 = *(float*)((s0) + 0x70);  // Load float             // 0x005ab69c: lwc1 $f1, 0x70($s0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005ab6a0: mtc1 $v1, $f0
    /* nop */                                                   // 0x005ab6a4: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005ab6a8: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5ab6c4;                          // 0x005ab6ac: bc1t 0x5ab6c4
    a1 = *(int16_t*)((a0) + 0xf6);                              // 0x005ab6b0: lh $a1, 0xf6($a0)
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x005ab6b4: cvt.w.s $f1, $f1
    a0 = FPU_F1;  // move from FPU (bit copy)                   // 0x005ab6b8: mfc1 $a0, $f1
    goto label_0x5ab6dc;                                        // 0x005ab6bc: b 0x5ab6dc
    /* nop */                                                   // 0x005ab6c0: nop 
label_0x5ab6c4:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x005ab6c4: sub.s $f1, $f1, $f0
    v1 = 0x8000 << 16;                                          // 0x005ab6c8: lui $v1, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x005ab6cc: cvt.w.s $f1, $f1
    a0 = FPU_F1;  // move from FPU (bit copy)                   // 0x005ab6d0: mfc1 $a0, $f1
    /* nop */                                                   // 0x005ab6d4: nop 
    a0 = a0 | v1;                                               // 0x005ab6d8: or $a0, $a0, $v1
label_0x5ab6dc:
    if (a1 != a0) goto label_0x5ab714;                          // 0x005ab6dc: bne $a1, $a0, 0x5ab714
    /* nop */                                                   // 0x005ab6e0: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x005ab6e4: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005ab6e8: addiu $a0, $zero, 1
    v1 = *(uint8_t*)((s0) + 5);                                 // 0x005ab6ec: lbu $v1, 5($s0)
    v0 = v0 & 0xffff;                                           // 0x005ab6f0: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x005ab6f4: andi $v0, $v0, 1
    a0 = sp + 0x20;                                             // 0x005ab6f8: addiu $a0, $sp, 0x20
    func_001b8170();  // 1b8170                                 // 0x005ab6fc: jal 0x1b8170
    a1 = v1 + v0;                                               // 0x005ab700: addu $a1, $v1, $v0
    goto label_0x5ab718;                                        // 0x005ab704: b 0x5ab718
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ab708: ld $ra, 0x10($sp)
label_0x5ab70c:
    func_00545800();  // 545800                                 // 0x005ab70c: jal 0x545800
    /* nop */                                                   // 0x005ab710: nop 
label_0x5ab714:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ab714: ld $ra, 0x10($sp)
label_0x5ab718:
    s0 = *(vec128_t*)(sp);                                      // 0x005ab718: lq $s0, 0($sp)
    return;                                                     // 0x005ab71c: jr $ra
    sp = sp + 0x30;                                             // 0x005ab720: addiu $sp, $sp, 0x30
}