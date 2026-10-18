/** @category game/state @status complete @author caprado */
void func_005befe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005befe0: addiu $sp, $sp, -0x30
    v0 = 2;                                                     // 0x005befe4: addiu $v0, $zero, 2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005befe8: sd $ra, 0x20($sp)
    at = 0x31 << 16;                                            // 0x005befec: lui $at, 0x31
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005beff0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005beff4: sq $s0, 0($sp)
    func_001ac000();  // 1ac000                                 // 0x005beff8: jal 0x1ac000
    g_003137b2 = v0;  // Global at 0x003137b2                   // 0x005beffc: sb $v0, 0x37b2($at)
    func_001aeef0();  // 1aeef0                                 // 0x005bf000: jal 0x1aeef0
    a0 = 0;                                                     // 0x005bf004: move $a0, $zero
    func_005bfee0();  // 5bfee0                                 // 0x005bf008: jal 0x5bfee0
    /* nop */                                                   // 0x005bf00c: nop 
    v1 = 0x48 << 16;                                            // 0x005bf010: lui $v1, 0x48
    a0 = 0;                                                     // 0x005bf014: move $a0, $zero
    goto label_0x5bf02c;                                        // 0x005bf018: b 0x5bf02c
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x005bf01c: addiu $v1, $v1, -0x42d0
label_0x5bf020:
    *(uint8_t*)((v1) + 3) = a0;                                 // 0x005bf020: sb $a0, 3($v1)
    a0 = a0 + 1;                                                // 0x005bf024: addiu $a0, $a0, 1
    v1 = v1 + 0x1100;                                           // 0x005bf028: addiu $v1, $v1, 0x1100
label_0x5bf02c:
    v0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x005bf02c: lw $v0, -0x6124($gp)
    v0 = (a0 < v0) ? 1 : 0;                                     // 0x005bf030: slt $v0, $a0, $v0
    if (v0 != 0) goto label_0x5bf020;                           // 0x005bf034: bnez $v0, 0x5bf020
    /* nop */                                                   // 0x005bf038: nop 
    func_005beec0();  // 5beec0                                 // 0x005bf03c: jal 0x5beec0
    /* nop */                                                   // 0x005bf040: nop 
    func_005bef00();  // 5bef00                                 // 0x005bf044: jal 0x5bef00
    /* nop */                                                   // 0x005bf048: nop 
    s1 = 0x48 << 16;                                            // 0x005bf04c: lui $s1, 0x48
    s0 = 0;                                                     // 0x005bf050: move $s0, $zero
    goto label_0x5bf074;                                        // 0x005bf054: b 0x5bf074
    s1 = 0x0047bd30;  // s1 + -0x42d0                           // 0x005bf058: addiu $s1, $s1, -0x42d0
label_0x5bf05c:
    func_001dab30();  // 1dab30                                 // 0x005bf05c: jal 0x1dab30
    a0 = s1;                                                    // 0x005bf060: move $a0, $s1
    func_001dad60();  // 1dad60                                 // 0x005bf064: jal 0x1dad60
    a0 = s1;                                                    // 0x005bf068: move $a0, $s1
    s0 = s0 + 1;                                                // 0x005bf06c: addiu $s0, $s0, 1
    s1 = s1 + 0x1100;                                           // 0x005bf070: addiu $s1, $s1, 0x1100
label_0x5bf074:
    v0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x005bf074: lw $v0, -0x6124($gp)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x005bf078: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x5bf05c;                           // 0x005bf07c: bnez $v0, 0x5bf05c
    /* nop */                                                   // 0x005bf080: nop 
    func_001b0800();  // 1b0800                                 // 0x005bf084: jal 0x1b0800
    /* nop */                                                   // 0x005bf088: nop 
    func_0063fba0();  // 63fba0                                 // 0x005bf08c: jal 0x63fba0
    /* nop */                                                   // 0x005bf090: nop 
    func_00565a20();  // 565a20                                 // 0x005bf094: jal 0x565a20
    /* nop */                                                   // 0x005bf098: nop 
    func_00688bc0();  // 688bc0                                 // 0x005bf09c: jal 0x688bc0
    /* nop */                                                   // 0x005bf0a0: nop 
    func_001db780();  // 1db780                                 // 0x005bf0a4: jal 0x1db780
    /* nop */                                                   // 0x005bf0a8: nop 
    func_00695fb0();  // 695fb0                                 // 0x005bf0ac: jal 0x695fb0
    /* nop */                                                   // 0x005bf0b0: nop 
    func_001daf80();  // 1daf80                                 // 0x005bf0b4: jal 0x1daf80
    /* nop */                                                   // 0x005bf0b8: nop 
    func_0066bd00();  // 66bd00                                 // 0x005bf0bc: jal 0x66bd00
    /* nop */                                                   // 0x005bf0c0: nop 
    func_001db050();  // 1db050                                 // 0x005bf0c4: jal 0x1db050
    /* nop */                                                   // 0x005bf0c8: nop 
    func_00578f40();  // 578f40                                 // 0x005bf0cc: jal 0x578f40
    /* nop */                                                   // 0x005bf0d0: nop 
    func_001db110();  // 1db110                                 // 0x005bf0d4: jal 0x1db110
    /* nop */                                                   // 0x005bf0d8: nop 
    func_001db700();  // 1db700                                 // 0x005bf0dc: jal 0x1db700
    /* nop */                                                   // 0x005bf0e0: nop 
    func_001dbba0();  // 1dbba0                                 // 0x005bf0e4: jal 0x1dbba0
    /* nop */                                                   // 0x005bf0e8: nop 
    a0 = 0x2600;                                                // 0x005bf0ec: addiu $a0, $zero, 0x2600
    func_001d3ae0();  // 1d3ae0                                 // 0x005bf0f0: jal 0x1d3ae0
    a1 = 2;                                                     // 0x005bf0f4: addiu $a1, $zero, 2
    func_001d8ec0();  // 1d8ec0                                 // 0x005bf0f8: jal 0x1d8ec0
    /* nop */                                                   // 0x005bf0fc: nop 
    func_0018db10();  // 18db10                                 // 0x005bf100: jal 0x18db10
    /* nop */                                                   // 0x005bf104: nop 
    func_006ba8c0();  // 6ba8c0                                 // 0x005bf108: jal 0x6ba8c0
    /* nop */                                                   // 0x005bf10c: nop 
    func_006bad50();  // 6bad50                                 // 0x005bf110: jal 0x6bad50
    /* nop */                                                   // 0x005bf114: nop 
    func_006c9550();  // 6c9550                                 // 0x005bf118: jal 0x6c9550
    /* nop */                                                   // 0x005bf11c: nop 
    s1 = 0x48 << 16;                                            // 0x005bf120: lui $s1, 0x48
    s0 = 0;                                                     // 0x005bf124: move $s0, $zero
    goto label_0x5bf180;                                        // 0x005bf128: b 0x5bf180
    s1 = 0x0047bd30;  // s1 + -0x42d0                           // 0x005bf12c: addiu $s1, $s1, -0x42d0
label_0x5bf130:
    v0 = *(uint16_t*)((s1) + 0xbc8);                            // 0x005bf130: lhu $v0, 0xbc8($s1)
    if (v0 == 0) goto label_0x5bf16c;                           // 0x005bf134: beqz $v0, 0x5bf16c
    v1 = v0 & 0xffff;                                           // 0x005bf138: andi $v1, $v0, 0xffff
    v0 = 0x5b;                                                  // 0x005bf13c: addiu $v0, $zero, 0x5b
    if (v1 != v0) goto label_0x5bf158;                          // 0x005bf140: bne $v1, $v0, 0x5bf158
    a0 = s0;                                                    // 0x005bf144: move $a0, $s0
    func_001b9c10();  // 1b9c10                                 // 0x005bf148: jal 0x1b9c10
    a1 = 6;                                                     // 0x005bf14c: addiu $a1, $zero, 6
    goto label_0x5bf17c;                                        // 0x005bf150: b 0x5bf17c
    s0 = s0 + 1;                                                // 0x005bf154: addiu $s0, $s0, 1
label_0x5bf158:
    a1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005bf158: lbu $a1, 0xbb0($s1)
    func_001b9c10();  // 1b9c10                                 // 0x005bf15c: jal 0x1b9c10
    a0 = s0;                                                    // 0x005bf160: move $a0, $s0
    goto label_0x5bf178;                                        // 0x005bf164: b 0x5bf178
    /* nop */                                                   // 0x005bf168: nop 
label_0x5bf16c:
    a1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005bf16c: lbu $a1, 0xbb0($s1)
    func_001b9c10();  // 1b9c10                                 // 0x005bf170: jal 0x1b9c10
    a0 = s0;                                                    // 0x005bf174: move $a0, $s0
label_0x5bf178:
    s0 = s0 + 1;                                                // 0x005bf178: addiu $s0, $s0, 1
label_0x5bf17c:
    s1 = s1 + 0x1100;                                           // 0x005bf17c: addiu $s1, $s1, 0x1100
label_0x5bf180:
    v0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x005bf180: lw $v0, -0x6124($gp)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x005bf184: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x5bf130;                           // 0x005bf188: bnez $v0, 0x5bf130
    a0 = 4;                                                     // 0x005bf18c: addiu $a0, $zero, 4
    func_001b9c10();  // 1b9c10                                 // 0x005bf190: jal 0x1b9c10
    a1 = 8;                                                     // 0x005bf194: addiu $a1, $zero, 8
    func_001ac000();  // 1ac000                                 // 0x005bf198: jal 0x1ac000
    /* nop */                                                   // 0x005bf19c: nop 
    at = 0x31 << 16;                                            // 0x005bf1a0: lui $at, 0x31
    g_003137b2 = 0;  // Global at 0x003137b2                    // 0x005bf1a4: sb $zero, 0x37b2($at)
    at = 0x31 << 16;                                            // 0x005bf1a8: lui $at, 0x31
    g_003137de = 0;  // Global at 0x003137de                    // 0x005bf1ac: sb $zero, 0x37de($at)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005bf1b0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005bf1b4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bf1b8: lq $s0, 0($sp)
    return;                                                     // 0x005bf1bc: jr $ra
    sp = sp + 0x30;                                             // 0x005bf1c0: addiu $sp, $sp, 0x30
}