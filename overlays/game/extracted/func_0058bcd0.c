void func_0058bcd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0058bcd0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x0058bcd4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0058bcd8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058bcdc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0058bce0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x58bd20;                          // 0x0058bce4: beq $a1, $v1, 0x58bd20
    s0 = a0;                                                    // 0x0058bce8: move $s0, $a0
    if (a1 == 0) goto label_0x58bcfc;                           // 0x0058bcec: beqz $a1, 0x58bcfc
    /* nop */                                                   // 0x0058bcf0: nop 
    goto label_0x58bd58;                                        // 0x0058bcf4: b 0x58bd58
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058bcf8: ld $ra, 0x10($sp)
label_0x58bcfc:
    v0 = a1 + 1;                                                // 0x0058bcfc: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0058bd00: mtc1 $zero, $f12
    a1 = 0;                                                     // 0x0058bd04: move $a1, $zero
    func_0058d9d0();  // 58d9d0                                 // 0x0058bd08: jal 0x58d9d0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0058bd0c: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x0058bd10: jal 0x55efb0
    a0 = s0;                                                    // 0x0058bd14: move $a0, $s0
    goto label_0x58bd54;                                        // 0x0058bd18: b 0x58bd54
    /* nop */                                                   // 0x0058bd1c: nop 
label_0x58bd20:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0058bd20: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x0058bd24: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0058bd28: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0058bd2c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0058bd30: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x58bd48;                            // 0x0058bd34: bgtz $v0, 0x58bd48
    v0 = 0x3f80 << 16;                                          // 0x0058bd38: lui $v0, 0x3f80
    func_0058d2d0();  // 58d2d0                                 // 0x0058bd3c: jal 0x58d2d0
    /* nop */                                                   // 0x0058bd40: nop 
    v0 = 0x3f80 << 16;                                          // 0x0058bd44: lui $v0, 0x3f80
label_0x58bd48:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0058bd48: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0058bd4c: jal 0x55eb00
    a0 = s0;                                                    // 0x0058bd50: move $a0, $s0
label_0x58bd54:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058bd54: ld $ra, 0x10($sp)
label_0x58bd58:
    s0 = *(vec128_t*)(sp);                                      // 0x0058bd58: lq $s0, 0($sp)
    return;                                                     // 0x0058bd5c: jr $ra
    sp = sp + 0x20;                                             // 0x0058bd60: addiu $sp, $sp, 0x20
}