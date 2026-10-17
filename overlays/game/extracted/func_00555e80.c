void func_00555e80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00555e80: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00555e84: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00555e88: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x00555e8c: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x555eb0;                           // 0x00555e90: bnez $v0, 0x555eb0
    s0 = a0;                                                    // 0x00555e94: move $s0, $a0
    func_00623e60();  // 623e60                                 // 0x00555e98: jal 0x623e60
    /* nop */                                                   // 0x00555e9c: nop 
    if (v0 == 0) goto label_0x555eb0;                           // 0x00555ea0: beqz $v0, 0x555eb0
    /* nop */                                                   // 0x00555ea4: nop 
    goto label_0x555f68;                                        // 0x00555ea8: b 0x555f68
    v0 = 1;                                                     // 0x00555eac: addiu $v0, $zero, 1
label_0x555eb0:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00555eb0: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x555ed4;                           // 0x00555eb4: bnez $v0, 0x555ed4
    a0 = s0;                                                    // 0x00555eb8: move $a0, $s0
    func_00623530();  // 623530                                 // 0x00555ebc: jal 0x623530
    /* nop */                                                   // 0x00555ec0: nop 
    if (v0 == 0) goto label_0x555ed4;                           // 0x00555ec4: beqz $v0, 0x555ed4
    /* nop */                                                   // 0x00555ec8: nop 
    goto label_0x555f68;                                        // 0x00555ecc: b 0x555f68
    v0 = 1;                                                     // 0x00555ed0: addiu $v0, $zero, 1
label_0x555ed4:
    v1 = *(uint8_t*)((s0) + 0xcea);                             // 0x00555ed4: lbu $v1, 0xcea($s0)
    v0 = v1 & 0x80;                                             // 0x00555ed8: andi $v0, $v1, 0x80
    if (v0 == 0) goto label_0x555f68;                           // 0x00555edc: beqz $v0, 0x555f68
    v0 = 0;                                                     // 0x00555ee0: move $v0, $zero
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x00555ee4: lw $v0, 0xf90($s0)
    v0 = v0 & 0xf3f;                                            // 0x00555ee8: andi $v0, $v0, 0xf3f
    if (v0 == 0) goto label_0x555f64;                           // 0x00555eec: beqz $v0, 0x555f64
    v0 = v1 | 0x20;                                             // 0x00555ef0: ori $v0, $v1, 0x20
    a0 = s0;                                                    // 0x00555ef4: move $a0, $s0
    *(uint8_t*)((s0) + 0xcea) = v0;                             // 0x00555ef8: sb $v0, 0xcea($s0)
    v1 = -2;                                                    // 0x00555efc: addiu $v1, $zero, -2
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00555f00: sb $zero, 0x54b($s0)
    v0 = 1;                                                     // 0x00555f04: addiu $v0, $zero, 1
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x00555f08: lh $a1, 0x544($s0)
    v1 = a1 & v1;                                               // 0x00555f0c: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00555f10: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00555f14: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00555f18: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00555f1c: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00555f20: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00555f24: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x00555f28: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00555f2c: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00555f30: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00555f34: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00555f38: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00555f3c: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00555f40: jal 0x55efb0
    a0 = s0;                                                    // 0x00555f44: move $a0, $s0
    a0 = s0;                                                    // 0x00555f48: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x00555f4c: jal 0x65d140
    a1 = 1;                                                     // 0x00555f50: addiu $a1, $zero, 1
    func_006407b0();  // 6407b0                                 // 0x00555f54: jal 0x6407b0
    a0 = s0;                                                    // 0x00555f58: move $a0, $s0
    goto label_0x555f68;                                        // 0x00555f5c: b 0x555f68
    v0 = 1;                                                     // 0x00555f60: addiu $v0, $zero, 1
label_0x555f64:
    v0 = 0;                                                     // 0x00555f64: move $v0, $zero
label_0x555f68:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00555f68: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00555f6c: lq $s0, 0($sp)
    return;                                                     // 0x00555f70: jr $ra
    sp = sp + 0x20;                                             // 0x00555f74: addiu $sp, $sp, 0x20
}