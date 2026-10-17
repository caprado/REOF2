void func_006829c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006829c0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x006829c4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006829c8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006829cc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006829d0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x682a10;                          // 0x006829d4: beq $a1, $v1, 0x682a10
    s0 = a0;                                                    // 0x006829d8: move $s0, $a0
    if (a1 == 0) goto label_0x6829ec;                           // 0x006829dc: beqz $a1, 0x6829ec
    /* nop */                                                   // 0x006829e0: nop 
    goto label_0x682a90;                                        // 0x006829e4: b 0x682a90
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006829e8: ld $ra, 0x10($sp)
label_0x6829ec:
    v0 = a1 + 1;                                                // 0x006829ec: addiu $v0, $a1, 1
    a2 = 0;                                                     // 0x006829f0: move $a2, $zero
    a1 = 0;                                                     // 0x006829f4: move $a1, $zero
    func_00686670();  // 686670                                 // 0x006829f8: jal 0x686670
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006829fc: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x00682a00: jal 0x55efb0
    a0 = s0;                                                    // 0x00682a04: move $a0, $s0
    goto label_0x682a8c;                                        // 0x00682a08: b 0x682a8c
    *(uint16_t*)((s0) + 0xe) = 0;                               // 0x00682a0c: sh $zero, 0xe($s0)
label_0x682a10:
    v0 = 0x3f80 << 16;                                          // 0x00682a10: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00682a14: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00682a18: jal 0x55eb00
    /* nop */                                                   // 0x00682a1c: nop 
    at = 0x31 << 16;                                            // 0x00682a20: lui $at, 0x31
    v1 = g_003135f0;  // Global at 0x003135f0                   // 0x00682a24: lw $v1, 0x35f0($at)
    v1 = v1 & 0x100;                                            // 0x00682a28: andi $v1, $v1, 0x100
    if (v1 == 0) goto label_0x682a78;                           // 0x00682a2c: beqz $v1, 0x682a78
    /* nop */                                                   // 0x00682a30: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00682a34: lh $v1, 0xe($s0)
    v1 = v1 ^ 1;                                                // 0x00682a38: xori $v1, $v1, 1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00682a3c: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00682a40: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00682a44: dsra32 $v1, $v1, 0x10
    if (v1 != 0) goto label_0x682a78;                           // 0x00682a48: bnez $v1, 0x682a78
    a0 = s0;                                                    // 0x00682a4c: move $a0, $s0
    func_00688410();  // 688410                                 // 0x00682a50: jal 0x688410
    /* nop */                                                   // 0x00682a54: nop 
    a0 = s0;                                                    // 0x00682a58: move $a0, $s0
    a1 = 2;                                                     // 0x00682a5c: addiu $a1, $zero, 2
    func_00686c00();  // 686c00                                 // 0x00682a60: jal 0x686c00
    a2 = 0;                                                     // 0x00682a64: move $a2, $zero
    a0 = s0;                                                    // 0x00682a68: move $a0, $s0
    a1 = 0;                                                     // 0x00682a6c: move $a1, $zero
    func_00686c00();  // 686c00                                 // 0x00682a70: jal 0x686c00
    a2 = 0;                                                     // 0x00682a74: move $a2, $zero
label_0x682a78:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00682a78: lh $v1, 0xe($s0)
    if (v1 == 0) goto label_0x682a8c;                           // 0x00682a7c: beqz $v1, 0x682a8c
    a0 = s0;                                                    // 0x00682a80: move $a0, $s0
    func_00688440();  // 688440                                 // 0x00682a84: jal 0x688440
    a1 = 1;                                                     // 0x00682a88: addiu $a1, $zero, 1
label_0x682a8c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00682a8c: ld $ra, 0x10($sp)
label_0x682a90:
    s0 = *(vec128_t*)(sp);                                      // 0x00682a90: lq $s0, 0($sp)
    return;                                                     // 0x00682a94: jr $ra
    sp = sp + 0x20;                                             // 0x00682a98: addiu $sp, $sp, 0x20
}