void func_005446c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005446c0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005446c4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005446c8: sq $s0, 0($sp)
    a1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005446cc: lw $a1, -0x607c($gp)
    v1 = *(uint16_t*)((a1) + 0x34);                             // 0x005446d0: lhu $v1, 0x34($a1)
    v0 = v1 & 0x800;                                            // 0x005446d4: andi $v0, $v1, 0x800
    if (v0 == 0) goto label_0x5446f8;                           // 0x005446d8: beqz $v0, 0x5446f8
    v0 = v1 & 0x400;                                            // 0x005446dc: andi $v0, $v1, 0x400
    v1 = *(int32_t*)(a1);                                       // 0x005446e0: lw $v1, 0($a1)
    s0 = v1 + -1;                                               // 0x005446e4: addiu $s0, $v1, -1
    if (s0 > 0) goto label_0x544728;                            // 0x005446e8: bgtz $s0, 0x544728
    at = ((unsigned)v1 < (unsigned)7) ? 1 : 0;                  // 0x005446ec: sltiu $at, $v1, 7
    goto label_0x544724;                                        // 0x005446f0: b 0x544724
    s0 = 6;                                                     // 0x005446f4: addiu $s0, $zero, 6
label_0x5446f8:
    if (v0 == 0) goto label_0x54471c;                           // 0x005446f8: beqz $v0, 0x54471c
    /* nop */                                                   // 0x005446fc: nop 
    v1 = *(int32_t*)(a1);                                       // 0x00544700: lw $v1, 0($a1)
    s0 = v1 + 1;                                                // 0x00544704: addiu $s0, $v1, 1
    v0 = (s0 < 7) ? 1 : 0;                                      // 0x00544708: slti $v0, $s0, 7
    if (v0 != 0) goto label_0x544724;                           // 0x0054470c: bnez $v0, 0x544724
    /* nop */                                                   // 0x00544710: nop 
    goto label_0x544724;                                        // 0x00544714: b 0x544724
    s0 = 2;                                                     // 0x00544718: addiu $s0, $zero, 2
label_0x54471c:
    goto label_0x5447a4;                                        // 0x0054471c: b 0x5447a4
    v0 = 0;                                                     // 0x00544720: move $v0, $zero
label_0x544724:
    at = ((unsigned)v1 < (unsigned)7) ? 1 : 0;                  // 0x00544724: sltiu $at, $v1, 7
label_0x544728:
    if (at == 0) goto label_0x544790;                           // 0x00544728: beqz $at, 0x544790
    v0 = v1 << 2;                                               // 0x0054472c: sll $v0, $v1, 2
    v1 = 0x57 << 16;                                            // 0x00544730: lui $v1, 0x57
    v1 = 0x0056bc20;  // v1 + -0x43e0                           // 0x00544734: addiu $v1, $v1, -0x43e0
    v0 = v0 + v1;                                               // 0x00544738: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0054473c: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00544740: jr $v0
    /* nop */                                                   // 0x00544744: nop 
label_0x544748:
    func_00544d10();  // 544d10                                 // 0x00544748: jal 0x544d10
    /* nop */                                                   // 0x0054474c: nop 
    goto label_0x544794;                                        // 0x00544750: b 0x544794
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544754: lw $v1, -0x607c($gp)
label_0x544758:
    func_005459a0();  // 5459a0                                 // 0x00544758: jal 0x5459a0
    /* nop */                                                   // 0x0054475c: nop 
    goto label_0x544790;                                        // 0x00544760: b 0x544790
    /* nop */                                                   // 0x00544764: nop 
label_0x544768:
    func_00546170();  // 546170                                 // 0x00544768: jal 0x546170
    /* nop */                                                   // 0x0054476c: nop 
    goto label_0x544790;                                        // 0x00544770: b 0x544790
    /* nop */                                                   // 0x00544774: nop 
label_0x544778:
    func_00546190();  // 546190                                 // 0x00544778: jal 0x546190
    /* nop */                                                   // 0x0054477c: nop 
    goto label_0x544790;                                        // 0x00544780: b 0x544790
    /* nop */                                                   // 0x00544784: nop 
label_0x544788:
    func_005461b0();  // 5461b0                                 // 0x00544788: jal 0x5461b0
    /* nop */                                                   // 0x0054478c: nop 
label_0x544790:
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544790: lw $v1, -0x607c($gp)
label_0x544794:
    v0 = 1;                                                     // 0x00544794: addiu $v0, $zero, 1
    *(uint8_t*)((v1) + 8) = 0;                                  // 0x00544798: sb $zero, 8($v1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054479c: lw $v1, -0x607c($gp)
    *(uint32_t*)(v1) = s0;                                      // 0x005447a0: sw $s0, 0($v1)
label_0x5447a4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005447a4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005447a8: lq $s0, 0($sp)
    return;                                                     // 0x005447ac: jr $ra
    sp = sp + 0x20;                                             // 0x005447b0: addiu $sp, $sp, 0x20
}