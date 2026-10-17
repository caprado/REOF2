void func_00562a40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00562a40: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00562a44: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00562a48: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 4);                                 // 0x00562a4c: lbu $v0, 4($a0)
    if (v0 != 0) goto label_0x562a90;                           // 0x00562a50: bnez $v0, 0x562a90
    s0 = a0;                                                    // 0x00562a54: move $s0, $a0
    v0 = 1;                                                     // 0x00562a58: addiu $v0, $zero, 1
    at = 0x25 << 16;                                            // 0x00562a5c: lui $at, 0x25
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00562a60: sb $v0, 8($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00562a64: mtc1 $zero, $f12
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x00562a68: sb $v0, 1($s0)
    a1 = 0;                                                     // 0x00562a6c: move $a1, $zero
    v0 = g_0024970c;  // Global at 0x0024970c                   // 0x00562a70: lw $v0, -0x68f4($at)
    a2 = 0;                                                     // 0x00562a74: move $a2, $zero
    func_00611190();  // 611190                                 // 0x00562a78: jal 0x611190
    *(uint32_t*)((s0) + 0x1d8) = v0;                            // 0x00562a7c: sw $v0, 0x1d8($s0)
    func_0055efb0();  // 55efb0                                 // 0x00562a80: jal 0x55efb0
    a0 = s0;                                                    // 0x00562a84: move $a0, $s0
    goto label_0x562b24;                                        // 0x00562a88: b 0x562b24
    v1 = g_0024b0b4;  // Global at 0x0024b0b4 (gp-0x603c)       // 0x00562a8c: lw $v1, -0x603c($gp)
label_0x562a90:
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x00562a90: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x00562a94: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x00562a98: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x00562a9c: jal 0x343310
    a3 = s0 + 0x50;                                             // 0x00562aa0: addiu $a3, $s0, 0x50
    v1 = 3;                                                     // 0x00562aa4: addiu $v1, $zero, 3
    v0 = -0x2000;                                               // 0x00562aa8: addiu $v0, $zero, -0x2000
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00562aac: sb $v1, 8($s0)
    at = 0x25 << 16;                                            // 0x00562ab0: lui $at, 0x25
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00562ab4: sb $zero, 1($s0)
    a0 = 2;                                                     // 0x00562ab8: addiu $a0, $zero, 2
    *(uint16_t*)((s0) + 0x90) = v0;                             // 0x00562abc: sh $v0, 0x90($s0)
    v0 = g_0024970c;  // Global at 0x0024970c                   // 0x00562ac0: lw $v0, -0x68f4($at)
    func_001ae5c0();  // 1ae5c0                                 // 0x00562ac4: jal 0x1ae5c0
    *(uint32_t*)((s0) + 0x1d8) = v0;                            // 0x00562ac8: sw $v0, 0x1d8($s0)
    v0 = v0 & 0xffff;                                           // 0x00562acc: andi $v0, $v0, 0xffff
    a0 = 0;                                                     // 0x00562ad0: move $a0, $zero
    v0 = v0 & 3;                                                // 0x00562ad4: andi $v0, $v0, 3
    func_001ae5c0();  // 1ae5c0                                 // 0x00562ad8: jal 0x1ae5c0
    *(uint8_t*)((s0) + 0xcfe) = v0;                             // 0x00562adc: sb $v0, 0xcfe($s0)
    v0 = v0 & 0xffff;                                           // 0x00562ae0: andi $v0, $v0, 0xffff
    a0 = s0;                                                    // 0x00562ae4: move $a0, $s0
    v0 = v0 & 7;                                                // 0x00562ae8: andi $v0, $v0, 7
    a1 = 1;                                                     // 0x00562aec: addiu $a1, $zero, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00562af0: mtc1 $zero, $f12
    *(uint8_t*)((s0) + 0xcff) = v0;                             // 0x00562af4: sb $v0, 0xcff($s0)
    func_00611190();  // 611190                                 // 0x00562af8: jal 0x611190
    a2 = 0;                                                     // 0x00562afc: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x00562b00: jal 0x55efb0
    a0 = s0;                                                    // 0x00562b04: move $a0, $s0
    v1 = g_0024b0b4;  // Global at 0x0024b0b4 (gp-0x603c)       // 0x00562b08: lw $v1, -0x603c($gp)
    v1 = *(uint8_t*)((v1) + 0x550);                             // 0x00562b0c: lbu $v1, 0x550($v1)
    *(uint8_t*)((s0) + 0x550) = v1;                             // 0x00562b10: sb $v1, 0x550($s0)
    v1 = g_0024b0b4;  // Global at 0x0024b0b4 (gp-0x603c)       // 0x00562b14: lw $v1, -0x603c($gp)
    v1 = *(uint8_t*)((v1) + 0x33);                              // 0x00562b18: lbu $v1, 0x33($v1)
    *(uint8_t*)((s0) + 0x33) = v1;                              // 0x00562b1c: sb $v1, 0x33($s0)
    v1 = g_0024b0b4;  // Global at 0x0024b0b4 (gp-0x603c)       // 0x00562b20: lw $v1, -0x603c($gp)
label_0x562b24:
    v1 = *(uint8_t*)((v1) + 0xbb9);                             // 0x00562b24: lbu $v1, 0xbb9($v1)
    *(uint8_t*)((s0) + 0xbb9) = v1;                             // 0x00562b28: sb $v1, 0xbb9($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00562b2c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00562b30: lq $s0, 0($sp)
    return;                                                     // 0x00562b34: jr $ra
    sp = sp + 0x20;                                             // 0x00562b38: addiu $sp, $sp, 0x20
}