void func_0064c760() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0064c760: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x0064c764: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0064c768: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0064c76c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0064c770: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x0064c774: move $s0, $a0
    v1 = v1 | 0x10;                                             // 0x0064c778: ori $v1, $v1, 0x10
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0064c77c: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0064c780: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0064c784: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x64c7b4;                           // 0x0064c788: beqz $v0, 0x64c7b4
    v1 = 1;                                                     // 0x0064c78c: addiu $v1, $zero, 1
    v0 = 0x4a;                                                  // 0x0064c790: addiu $v0, $zero, 0x4a
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0064c794: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0064c798: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0064c79c: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0064c7a0: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0064c7a4: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0064c7a8: sb $zero, 0xb($s0)
    goto label_0x64c8b4;                                        // 0x0064c7ac: b 0x64c8b4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0064c7b0: ld $ra, 0x10($sp)
label_0x64c7b4:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0064c7b4: lbu $a0, 0xa($s0)
    v1 = 3;                                                     // 0x0064c7b8: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x64c894;                          // 0x0064c7bc: beq $a0, $v1, 0x64c894
    v1 = 1;                                                     // 0x0064c7c0: addiu $v1, $zero, 1
    v1 = 2;                                                     // 0x0064c7c4: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x64c870;                          // 0x0064c7c8: beq $a0, $v1, 0x64c870
    v1 = 1;                                                     // 0x0064c7cc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x64c834;                          // 0x0064c7d0: beq $a0, $v1, 0x64c834
    /* nop */                                                   // 0x0064c7d4: nop 
    if (a0 == 0) goto label_0x64c7e8;                           // 0x0064c7d8: beqz $a0, 0x64c7e8
    /* nop */                                                   // 0x0064c7dc: nop 
    goto label_0x64c8b0;                                        // 0x0064c7e0: b 0x64c8b0
    /* nop */                                                   // 0x0064c7e4: nop 
label_0x64c7e8:
    v0 = 0x21;                                                  // 0x0064c7e8: addiu $v0, $zero, 0x21
    a0 = s0;                                                    // 0x0064c7ec: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0064c7f0: sb $v0, 0x54b($s0)
    func_0063b170();  // 63b170                                 // 0x0064c7f4: jal 0x63b170
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0064c7f8: sb $v1, 0xd14($s0)
    v0 = 0x3f80 << 16;                                          // 0x0064c7fc: lui $v0, 0x3f80
    at = 0x31 << 16;                                            // 0x0064c800: lui $at, 0x31
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x0064c804: sw $v0, 0xbc0($s0)
    v1 = 5;                                                     // 0x0064c808: addiu $v1, $zero, 5
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0064c80c: lbu $a0, 0xa($s0)
    v0 = 0xa;                                                   // 0x0064c810: addiu $v0, $zero, 0xa
    a0 = a0 + 1;                                                // 0x0064c814: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x0064c818: sb $a0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0064c81c: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0064c820: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0064c824: sw $zero, 0x4ec($s0)
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x0064c828: lbu $a0, 0x37ac($at)
    if (a0 == 0) v1 = v0;                                       // 0x0064c82c: movz $v1, $v0, $a0
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x0064c830: sb $v1, 0x32($s0)
label_0x64c834:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0064c834: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0064c838: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0064c83c: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x0064c840: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0064c844: sb $v0, 0xa($s0)
    v0 = 0x41a0 << 16;                                          // 0x0064c848: lui $v0, 0x41a0
    a0 = s0;                                                    // 0x0064c84c: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064c850: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064c854: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064c858: jal 0x5a4bf0
    a1 = 0x101a;                                                // 0x0064c85c: addiu $a1, $zero, 0x101a
    func_0055efb0();  // 55efb0                                 // 0x0064c860: jal 0x55efb0
    a0 = s0;                                                    // 0x0064c864: move $a0, $s0
    goto label_0x64c8b0;                                        // 0x0064c868: b 0x64c8b0
    /* nop */                                                   // 0x0064c86c: nop 
label_0x64c870:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x0064c870: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x0064c874: jal 0x55eb00
    a0 = s0;                                                    // 0x0064c878: move $a0, $s0
    if (v0 == 0) goto label_0x64c8b0;                           // 0x0064c87c: beqz $v0, 0x64c8b0
    /* nop */                                                   // 0x0064c880: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0064c884: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0064c888: addiu $v1, $v1, 1
    goto label_0x64c8b0;                                        // 0x0064c88c: b 0x64c8b0
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0064c890: sb $v1, 0xa($s0)
label_0x64c894:
    v0 = 0x4a;                                                  // 0x0064c894: addiu $v0, $zero, 0x4a
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0064c898: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0064c89c: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0064c8a0: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0064c8a4: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0064c8a8: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0064c8ac: sb $zero, 0xb($s0)
label_0x64c8b0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0064c8b0: ld $ra, 0x10($sp)
label_0x64c8b4:
    s0 = *(vec128_t*)(sp);                                      // 0x0064c8b4: lq $s0, 0($sp)
    return;                                                     // 0x0064c8b8: jr $ra
    sp = sp + 0x20;                                             // 0x0064c8bc: addiu $sp, $sp, 0x20
}