void func_006029a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006029a0: addiu $sp, $sp, -0x20
    a1 = 0;                                                     // 0x006029a4: move $a1, $zero
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006029a8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006029ac: sq $s0, 0($sp)
    func_00623c40();  // 623c40                                 // 0x006029b0: jal 0x623c40
    s0 = a0;                                                    // 0x006029b4: move $s0, $a0
    if (v0 == 0) goto label_0x6029d0;                           // 0x006029b8: beqz $v0, 0x6029d0
    a0 = s0;                                                    // 0x006029bc: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x006029c0: jal 0x65d140
    a1 = 3;                                                     // 0x006029c4: addiu $a1, $zero, 3
    goto label_0x602aac;                                        // 0x006029c8: b 0x602aac
    v0 = 1;                                                     // 0x006029cc: addiu $v0, $zero, 1
label_0x6029d0:
    v0 = *(uint8_t*)((s0) + 0xbb4);                             // 0x006029d0: lbu $v0, 0xbb4($s0)
    if (v0 == 0) goto label_0x602a18;                           // 0x006029d4: beqz $v0, 0x602a18
    at = 0x49 << 16;                                            // 0x006029d8: lui $at, 0x49
    v0 = g_004912b8;  // Global at 0x004912b8                   // 0x006029dc: lw $v0, 0x12b8($at)
    v0 = v0 & 1;                                                // 0x006029e0: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6029f4;                           // 0x006029e4: beqz $v0, 0x6029f4
    v0 = 0;                                                     // 0x006029e8: move $v0, $zero
    goto label_0x602ab0;                                        // 0x006029ec: b 0x602ab0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006029f0: ld $ra, 0x10($sp)
label_0x6029f4:
    v0 = *(uint8_t*)((s0) + 0xc8f);                             // 0x006029f4: lbu $v0, 0xc8f($s0)
    a0 = s0;                                                    // 0x006029f8: move $a0, $s0
    a1 = 1;                                                     // 0x006029fc: addiu $a1, $zero, 1
    a2 = 6;                                                     // 0x00602a00: addiu $a2, $zero, 6
    func_006370e0();  // 6370e0                                 // 0x00602a04: jal 0x6370e0
    *(uint8_t*)((s0) + 0xc92) = v0;                             // 0x00602a08: sb $v0, 0xc92($s0)
    v0 = 1;                                                     // 0x00602a0c: addiu $v0, $zero, 1
    goto label_0x602aac;                                        // 0x00602a10: b 0x602aac
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00602a14: sb $v0, 0xa($s0)
label_0x602a18:
    v1 = *(int32_t*)((s0) + 0xf88);                             // 0x00602a18: lw $v1, 0xf88($s0)
    v0 = v1 & 0x10;                                             // 0x00602a1c: andi $v0, $v1, 0x10
    if (v0 == 0) goto label_0x602a80;                           // 0x00602a20: beqz $v0, 0x602a80
    v0 = v1 & 0x20;                                             // 0x00602a24: andi $v0, $v1, 0x20
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00602a28: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x00602a2c: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x00602a30: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x00602a34: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00602a38: move $a0, $s0
    v1 = a1 & v1;                                               // 0x00602a3c: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00602a40: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00602a44: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00602a48: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00602a4c: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00602a50: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00602a54: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x00602a58: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00602a5c: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00602a60: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00602a64: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00602a68: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00602a6c: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00602a70: jal 0x55efb0
    a0 = s0;                                                    // 0x00602a74: move $a0, $s0
    goto label_0x602aac;                                        // 0x00602a78: b 0x602aac
    v0 = 1;                                                     // 0x00602a7c: addiu $v0, $zero, 1
label_0x602a80:
    if (v0 == 0) goto label_0x602aa8;                           // 0x00602a80: beqz $v0, 0x602aa8
    /* nop */                                                   // 0x00602a84: nop 
    v0 = *(uint8_t*)((s0) + 0xc8f);                             // 0x00602a88: lbu $v0, 0xc8f($s0)
    a0 = s0;                                                    // 0x00602a8c: move $a0, $s0
    a1 = 1;                                                     // 0x00602a90: addiu $a1, $zero, 1
    a2 = 6;                                                     // 0x00602a94: addiu $a2, $zero, 6
    func_006370e0();  // 6370e0                                 // 0x00602a98: jal 0x6370e0
    *(uint8_t*)((s0) + 0xc92) = v0;                             // 0x00602a9c: sb $v0, 0xc92($s0)
    v0 = 1;                                                     // 0x00602aa0: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00602aa4: sb $v0, 0xa($s0)
label_0x602aa8:
    v0 = 0;                                                     // 0x00602aa8: move $v0, $zero
label_0x602aac:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00602aac: ld $ra, 0x10($sp)
label_0x602ab0:
    s0 = *(vec128_t*)(sp);                                      // 0x00602ab0: lq $s0, 0($sp)
    return;                                                     // 0x00602ab4: jr $ra
    sp = sp + 0x20;                                             // 0x00602ab8: addiu $sp, $sp, 0x20
}