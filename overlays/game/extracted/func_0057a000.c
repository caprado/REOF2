void func_0057a000() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0057a000: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x0057a004: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0057a008: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0057a00c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0057a010: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x57a114;                          // 0x0057a014: beq $a1, $v1, 0x57a114
    s0 = a0;                                                    // 0x0057a018: move $s0, $a0
    v1 = 2;                                                     // 0x0057a01c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x57a0dc;                          // 0x0057a020: beq $a1, $v1, 0x57a0dc
    v1 = 1;                                                     // 0x0057a024: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x57a0ac;                          // 0x0057a028: beq $a1, $v1, 0x57a0ac
    /* nop */                                                   // 0x0057a02c: nop 
    if (a1 == 0) goto label_0x57a040;                           // 0x0057a030: beqz $a1, 0x57a040
    /* nop */                                                   // 0x0057a034: nop 
    goto label_0x57a134;                                        // 0x0057a038: b 0x57a134
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0057a03c: ld $ra, 0x10($sp)
label_0x57a040:
    v0 = a1 + 1;                                                // 0x0057a040: addiu $v0, $a1, 1
    a1 = 0x12c;                                                 // 0x0057a044: addiu $a1, $zero, 0x12c
    func_0057a6e0();  // 57a6e0                                 // 0x0057a048: jal 0x57a6e0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0057a04c: sb $v0, 0xa($s0)
    func_00613780();  // 613780                                 // 0x0057a050: jal 0x613780
    a0 = s0;                                                    // 0x0057a054: move $a0, $s0
    a0 = s0;                                                    // 0x0057a058: move $a0, $s0
    a1 = 7;                                                     // 0x0057a05c: addiu $a1, $zero, 7
    func_001b8a80();  // 1b8a80                                 // 0x0057a060: jal 0x1b8a80
    a2 = 0;                                                     // 0x0057a064: move $a2, $zero
    FPU_F0 = *(float*)((s0) + 0x1e8);  // Load float            // 0x0057a068: lwc1 $f0, 0x1e8($s0)
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0057a06c: lbu $a0, -0x5f20($gp)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x0057a070: lh $v1, 0xe($s0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057a074: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057a078: mfc1 $a1, $f0
    /* nop */                                                   // 0x0057a07c: nop 
    a1 = (int64_t)a1 << 0x30;                                   // 0x0057a080: dsll32 $a1, $a1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0057a084: dsra32 $a1, $a1, 0x10
    lo = a1 / a0; hi = a1 % a0;                                 // 0x0057a088: div $zero, $a1, $a0
    /* nop */                                                   // 0x0057a08c: nop 
    /* nop */                                                   // 0x0057a090: nop 
    a0 = lo;                                                    // 0x0057a094: mflo $a0
    a0 = (int64_t)a0 << 0x30;                                   // 0x0057a098: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0057a09c: dsra32 $a0, $a0, 0x10
    v1 = v1 + a0;                                               // 0x0057a0a0: addu $v1, $v1, $a0
    goto label_0x57a130;                                        // 0x0057a0a4: b 0x57a130
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0057a0a8: sh $v1, 0xe($s0)
label_0x57a0ac:
    v0 = 0x3f80 << 16;                                          // 0x0057a0ac: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0057a0b0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0057a0b4: jal 0x55eb00
    /* nop */                                                   // 0x0057a0b8: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0057a0bc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0057a0c0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x57a130;                           // 0x0057a0c4: blez $v1, 0x57a130
    /* nop */                                                   // 0x0057a0c8: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0057a0cc: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0057a0d0: addiu $v1, $v1, 1
    goto label_0x57a130;                                        // 0x0057a0d4: b 0x57a130
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0057a0d8: sb $v1, 0xa($s0)
label_0x57a0dc:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0057a0dc: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x0057a0e0: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0057a0e4: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0057a0e8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0057a0ec: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x57a100;                           // 0x0057a0f0: bgez $v0, 0x57a100
    a1 = 4;                                                     // 0x0057a0f4: addiu $a1, $zero, 4
    func_0057a480();  // 57a480                                 // 0x0057a0f8: jal 0x57a480
    a2 = 1;                                                     // 0x0057a0fc: addiu $a2, $zero, 1
label_0x57a100:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0057a100: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x0057a104: jal 0x55eb00
    a0 = s0;                                                    // 0x0057a108: move $a0, $s0
    goto label_0x57a130;                                        // 0x0057a10c: b 0x57a130
    /* nop */                                                   // 0x0057a110: nop 
label_0x57a114:
    v0 = 0x42dc << 16;                                          // 0x0057a114: lui $v0, 0x42dc
    v1 = 2;                                                     // 0x0057a118: addiu $v1, $zero, 2
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0057a11c: mtc1 $v0, $f12
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0057a120: sb $v1, 0xa($s0)
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x0057a124: mtc1 $zero, $f13
    func_0055e740();  // 55e740                                 // 0x0057a128: jal 0x55e740
    a1 = 0x12c;                                                 // 0x0057a12c: addiu $a1, $zero, 0x12c
label_0x57a130:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0057a130: ld $ra, 0x10($sp)
label_0x57a134:
    s0 = *(vec128_t*)(sp);                                      // 0x0057a134: lq $s0, 0($sp)
    return;                                                     // 0x0057a138: jr $ra
    sp = sp + 0x20;                                             // 0x0057a13c: addiu $sp, $sp, 0x20
}