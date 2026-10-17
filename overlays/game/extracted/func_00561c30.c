void func_00561c30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x00561c30: lbu $v0, 0xa($a0)
    if (v0 != 0) goto label_0x561c54;                           // 0x00561c34: bnez $v0, 0x561c54
    v1 = 1;                                                     // 0x00561c38: addiu $v1, $zero, 1
    v0 = 0xff;                                                  // 0x00561c3c: addiu $v0, $zero, 0xff
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x00561c40: sb $v1, 1($a0)
    *(uint8_t*)((a0) + 0xce6) = v0;                             // 0x00561c44: sb $v0, 0xce6($a0)
    *(uint8_t*)((a0) + 0xce5) = v0;                             // 0x00561c48: sb $v0, 0xce5($a0)
    *(uint8_t*)((a0) + 0xce4) = v0;                             // 0x00561c4c: sb $v0, 0xce4($a0)
    *(uint8_t*)((a0) + 0xce7) = v0;                             // 0x00561c50: sb $v0, 0xce7($a0)
label_0x561c54:
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x00561c54: lbu $v1, 9($a0)
    v0 = 0x00249720;  // gp-0x79d0                              // 0x00561c58: addiu $v0, $gp, -0x79d0
    v1 = v1 << 2;                                               // 0x00561c5c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00561c60: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00561c64: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00561c68: jr $v0
    /* nop */                                                   // 0x00561c6c: nop 
    sp = sp + -0x20;                                            // 0x00561c70: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00561c74: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00561c78: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00561c7c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00561c80: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x561cb8;                          // 0x00561c84: beq $a1, $v1, 0x561cb8
    s0 = a0;                                                    // 0x00561c88: move $s0, $a0
    if (a1 == 0) goto label_0x561c9c;                           // 0x00561c8c: beqz $a1, 0x561c9c
    /* nop */                                                   // 0x00561c90: nop 
    goto label_0x561d3c;                                        // 0x00561c94: b 0x561d3c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00561c98: ld $ra, 0x10($sp)
label_0x561c9c:
    v0 = a1 + 1;                                                // 0x00561c9c: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00561ca0: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x00561ca4: lbu $v0, 0xb($s0)
    func_005628d0();  // 5628d0                                 // 0x00561ca8: jal 0x5628d0
    a1 = v0 + 0x64;                                             // 0x00561cac: addiu $a1, $v0, 0x64
    goto label_0x561d38;                                        // 0x00561cb0: b 0x561d38
    /* nop */                                                   // 0x00561cb4: nop 
label_0x561cb8:
    v0 = 0x3f80 << 16;                                          // 0x00561cb8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00561cbc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00561cc0: jal 0x55eb00
    /* nop */                                                   // 0x00561cc4: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00561cc8: dsll32 $v1, $v0, 0x18
    a0 = 1;                                                     // 0x00561ccc: addiu $a0, $zero, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00561cd0: dsra32 $v1, $v1, 0x18
    if (v1 != a0) goto label_0x561d10;                          // 0x00561cd4: bne $v1, $a0, 0x561d10
    /* nop */                                                   // 0x00561cd8: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x00561cdc: jal 0x1ae5c0
    /* nop */                                                   // 0x00561ce0: nop 
    v1 = v0 & 0xffff;                                           // 0x00561ce4: andi $v1, $v0, 0xffff
    a0 = s0;                                                    // 0x00561ce8: move $a0, $s0
    v0 = 3;                                                     // 0x00561cec: addiu $v0, $zero, 3
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00561cf0: div $zero, $v1, $v0
    /* nop */                                                   // 0x00561cf4: nop 
    /* nop */                                                   // 0x00561cf8: nop 
    v0 = hi;                                                    // 0x00561cfc: mfhi $v0
    func_005628d0();  // 5628d0                                 // 0x00561d00: jal 0x5628d0
    a1 = v0 + 0x64;                                             // 0x00561d04: addiu $a1, $v0, 0x64
    goto label_0x561d38;                                        // 0x00561d08: b 0x561d38
    /* nop */                                                   // 0x00561d0c: nop 
label_0x561d10:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00561d10: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x00561d14: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00561d18: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00561d1c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00561d20: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x561d38;                           // 0x00561d24: bgez $v1, 0x561d38
    a0 = s0;                                                    // 0x00561d28: move $a0, $s0
    a1 = 2;                                                     // 0x00561d2c: addiu $a1, $zero, 2
    func_005625b0();  // 5625b0                                 // 0x00561d30: jal 0x5625b0
    a2 = 0;                                                     // 0x00561d34: move $a2, $zero
label_0x561d38:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00561d38: ld $ra, 0x10($sp)
label_0x561d3c:
    s0 = *(vec128_t*)(sp);                                      // 0x00561d3c: lq $s0, 0($sp)
    return;                                                     // 0x00561d40: jr $ra
    sp = sp + 0x20;                                             // 0x00561d44: addiu $sp, $sp, 0x20
}