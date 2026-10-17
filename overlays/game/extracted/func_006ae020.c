void func_006ae020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ae020: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ae024: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ae028: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0x24);                              // 0x006ae02c: lw $v1, 0x24($a0)
    if (v1 == 0) goto label_0x6ae144;                           // 0x006ae030: beqz $v1, 0x6ae144
    s0 = a0;                                                    // 0x006ae034: move $s0, $a0
    a1 = *(uint8_t*)((s0) + 0xa);                               // 0x006ae038: lbu $a1, 0xa($s0)
    v1 = 1;                                                     // 0x006ae03c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6ae07c;                          // 0x006ae040: beq $a1, $v1, 0x6ae07c
    /* nop */                                                   // 0x006ae044: nop 
    if (a1 == 0) goto label_0x6ae058;                           // 0x006ae048: beqz $a1, 0x6ae058
    /* nop */                                                   // 0x006ae04c: nop 
    goto label_0x6ae148;                                        // 0x006ae050: b 0x6ae148
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ae054: ld $ra, 0x10($sp)
label_0x6ae058:
    v0 = a1 + 1;                                                // 0x006ae058: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006ae05c: mtc1 $zero, $f12
    a1 = 9;                                                     // 0x006ae060: addiu $a1, $zero, 9
    func_006b12f0();  // 6b12f0                                 // 0x006ae064: jal 0x6b12f0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006ae068: sb $v0, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x006ae06c: lbu $v1, 0x115($s0)
    v1 = v1 & 0xfe;                                             // 0x006ae070: andi $v1, $v1, 0xfe
    goto label_0x6ae144;                                        // 0x006ae074: b 0x6ae144
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x006ae078: sb $v1, 0x115($s0)
label_0x6ae07c:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x006ae07c: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x006ae080: lui $v0, 0x73
    v0 = 0x00735198;  // v0 + 0x5198                            // 0x006ae084: addiu $v0, $v0, 0x5198
    v1 = a1 << 1;                                               // 0x006ae088: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006ae08c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006ae090: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006ae094: addu $v0, $v0, $v1
    func_0055eb00();  // 55eb00                                 // 0x006ae098: jal 0x55eb00
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006ae09c: lwc1 $f12, 0($v0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x006ae0a0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006ae0a4: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6ae0d4;                           // 0x006ae0a8: blez $v1, 0x6ae0d4
    a0 = s0;                                                    // 0x006ae0ac: move $a0, $s0
    func_006af250();  // 6af250                                 // 0x006ae0b0: jal 0x6af250
    /* nop */                                                   // 0x006ae0b4: nop 
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006ae0b8: lbu $v1, -0x5f20($gp)
    a0 = 0x12c;                                                 // 0x006ae0bc: addiu $a0, $zero, 0x12c
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006ae0c0: div $zero, $a0, $v1
    /* nop */                                                   // 0x006ae0c4: nop 
    /* nop */                                                   // 0x006ae0c8: nop 
    v1 = lo;                                                    // 0x006ae0cc: mflo $v1
    *(uint16_t*)((s0) + 0x12) = v1;                             // 0x006ae0d0: sh $v1, 0x12($s0)
label_0x6ae0d4:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x006ae0d4: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4180 << 16;                                          // 0x006ae0d8: lui $v1, 0x4180
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006ae0dc: mtc1 $v1, $f0
    /* nop */                                                   // 0x006ae0e0: nop 
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x006ae0e4: c.eq.s $f0, $f1
    if (!FPU_cond) goto label_0x6ae144;                         // 0x006ae0e8: bc1f 0x6ae144
    v1 = 0x74 << 16;                                            // 0x006ae0ec: lui $v1, 0x74
    a0 = sp + 0x20;                                             // 0x006ae0f0: addiu $a0, $sp, 0x20
    v1 = 0x0073e0c8;  // v1 + -0x1f38                           // 0x006ae0f4: addiu $v1, $v1, -0x1f38
    a1 = s0 + 0x50;                                             // 0x006ae0f8: addiu $a1, $s0, 0x50
    v0 = g_0073e0c8;  // Global at 0x0073e0c8                   // 0x006ae0fc: ld $v0, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x006ae100: lwc1 $f0, 8($v1)
    *(uint64_t*)(a0) = v0;                                      // 0x006ae104: sd $v0, 0($a0)
    func_001917f0();  // 1917f0                                 // 0x006ae108: jal 0x1917f0
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x006ae10c: swc1 $f0, 8($a0)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x006ae110: lw $v0, 0x34($s0)
    a0 = sp + 0x20;                                             // 0x006ae114: addiu $a0, $sp, 0x20
    a1 = a0;                                                    // 0x006ae118: move $a1, $a0
    v0 = *(int32_t*)((v0) + 0x860);                             // 0x006ae11c: lw $v0, 0x860($v0)
    func_003434f0();  // 3434f0                                 // 0x006ae120: jal 0x3434f0
    a2 = v0 + 0x30;                                             // 0x006ae124: addiu $a2, $v0, 0x30
    a0 = s0;                                                    // 0x006ae128: move $a0, $s0
    a1 = s0 + 0x50;                                             // 0x006ae12c: addiu $a1, $s0, 0x50
    a3 = s0 + 0x90;                                             // 0x006ae130: addiu $a3, $s0, 0x90
    a2 = sp + 0x20;                                             // 0x006ae134: addiu $a2, $sp, 0x20
    t0 = 7;                                                     // 0x006ae138: addiu $t0, $zero, 7
    func_00551ea0();  // 551ea0                                 // 0x006ae13c: jal 0x551ea0
    t1 = 0;                                                     // 0x006ae140: move $t1, $zero
label_0x6ae144:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ae144: ld $ra, 0x10($sp)
label_0x6ae148:
    s0 = *(vec128_t*)(sp);                                      // 0x006ae148: lq $s0, 0($sp)
    return;                                                     // 0x006ae14c: jr $ra
    sp = sp + 0x30;                                             // 0x006ae150: addiu $sp, $sp, 0x30
}