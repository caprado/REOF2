void func_00646e60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00646e60: addiu $sp, $sp, -0x20
    v1 = 1 << 16;                                               // 0x00646e64: lui $v1, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00646e68: sd $ra, 0x10($sp)
    v0 = 0xff;                                                  // 0x00646e6c: addiu $v0, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x00646e70: sq $s0, 0($sp)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x00646e74: lhu $a1, 0x546($a0)
    s0 = a0;                                                    // 0x00646e78: move $s0, $a0
    a1 = a1 | 0x1f;                                             // 0x00646e7c: ori $a1, $a1, 0x1f
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x00646e80: sh $a1, 0x546($a0)
    a1 = *(int32_t*)((a0) + 0xbbc);                             // 0x00646e84: lw $a1, 0xbbc($a0)
    v1 = a1 | v1;                                               // 0x00646e88: or $v1, $a1, $v1
    *(uint32_t*)((a0) + 0xbbc) = v1;                            // 0x00646e8c: sw $v1, 0xbbc($a0)
    func_0063b190();  // 63b190                                 // 0x00646e90: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x00646e94: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x646ea4;                           // 0x00646e98: beqz $v0, 0x646ea4
    /* nop */                                                   // 0x00646e9c: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00646ea0: sb $zero, 0xa($s0)
label_0x646ea4:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00646ea4: lbu $a0, 0xa($s0)
    v1 = 0xff;                                                  // 0x00646ea8: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x646fac;                          // 0x00646eac: beq $a0, $v1, 0x646fac
    at = 0x31 << 16;                                            // 0x00646eb0: lui $at, 0x31
    v1 = 3;                                                     // 0x00646eb4: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x646fb0;                          // 0x00646eb8: beq $a0, $v1, 0x646fb0
    v1 = 0x1e;                                                  // 0x00646ebc: addiu $v1, $zero, 0x1e
    v1 = 2;                                                     // 0x00646ec0: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x646f88;                          // 0x00646ec4: beq $a0, $v1, 0x646f88
    v1 = 1;                                                     // 0x00646ec8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x646f44;                          // 0x00646ecc: beq $a0, $v1, 0x646f44
    /* nop */                                                   // 0x00646ed0: nop 
    if (a0 == 0) goto label_0x646ee4;                           // 0x00646ed4: beqz $a0, 0x646ee4
    /* nop */                                                   // 0x00646ed8: nop 
    goto label_0x647084;                                        // 0x00646edc: b 0x647084
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00646ee0: ld $ra, 0x10($sp)
label_0x646ee4:
    v0 = a0 + 1;                                                // 0x00646ee4: addiu $v0, $a0, 1
    a0 = s0;                                                    // 0x00646ee8: move $a0, $s0
    func_006332c0();  // 6332c0                                 // 0x00646eec: jal 0x6332c0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00646ef0: sb $v0, 0xa($s0)
    v1 = 0xb;                                                   // 0x00646ef4: addiu $v1, $zero, 0xb
    v0 = 1;                                                     // 0x00646ef8: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x00646efc: sb $v1, 0x54b($s0)
    a0 = s0;                                                    // 0x00646f00: move $a0, $s0
    *(uint8_t*)((s0) + 0xd14) = v0;                             // 0x00646f04: sb $v0, 0xd14($s0)
    FPU_F2 = *(float*)((s0) + 0xabc);  // Load float            // 0x00646f08: lwc1 $f2, 0xabc($s0)
    FPU_F1 = *(float*)((s0) + 0xac0);  // Load float            // 0x00646f0c: lwc1 $f1, 0xac0($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x00646f10: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x00646f14: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x00646f18: swc1 $f1, 0x3c($s0)
    func_0063b140();  // 63b140                                 // 0x00646f1c: jal 0x63b140
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x00646f20: swc1 $f0, 0x40($s0)
    at = 0x31 << 16;                                            // 0x00646f24: lui $at, 0x31
    a2 = 0xf;                                                   // 0x00646f28: addiu $a2, $zero, 0xf
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x00646f2c: lbu $v1, 0x37ac($at)
    v0 = 0x1e;                                                  // 0x00646f30: addiu $v0, $zero, 0x1e
    a0 = s0;                                                    // 0x00646f34: move $a0, $s0
    a1 = 0;                                                     // 0x00646f38: move $a1, $zero
    func_00639430();  // 639430                                 // 0x00646f3c: jal 0x639430
    if (v1 == 0) a2 = v0;                                       // 0x00646f40: movz $a2, $v0, $v1
label_0x646f44:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00646f44: lbu $v1, 0xa($s0)
    v0 = 0x3f80 << 16;                                          // 0x00646f48: lui $v0, 0x3f80
    a0 = s0;                                                    // 0x00646f4c: move $a0, $s0
    v1 = v1 + 1;                                                // 0x00646f50: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00646f54: sb $v1, 0xa($s0)
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x00646f58: sw $v0, 0xbc0($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00646f5c: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00646f60: sw $zero, 0x4e8($s0)
    func_0055eff0();  // 55eff0                                 // 0x00646f64: jal 0x55eff0
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x00646f68: sw $zero, 0x4ec($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00646f6c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00646f70: move $a0, $s0
    a1 = 0x2054;                                                // 0x00646f74: addiu $a1, $zero, 0x2054
    func_005a4bf0();  // 5a4bf0                                 // 0x00646f78: jal 0x5a4bf0
    FPU_F13 = FPU_F12;                                          // 0x00646f7c: mov.s $f13, $f12
    goto label_0x647080;                                        // 0x00646f80: b 0x647080
    /* nop */                                                   // 0x00646f84: nop 
label_0x646f88:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00646f88: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x00646f8c: jal 0x55eb00
    a0 = s0;                                                    // 0x00646f90: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x00646f94: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00646f98: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x647080;                           // 0x00646f9c: blez $v1, 0x647080
    v1 = 0xff;                                                  // 0x00646fa0: addiu $v1, $zero, 0xff
    goto label_0x647080;                                        // 0x00646fa4: b 0x647080
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00646fa8: sb $v1, 0xa($s0)
label_0x646fac:
    v1 = 0x1e;                                                  // 0x00646fac: addiu $v1, $zero, 0x1e
label_0x646fb0:
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x00646fb0: lbu $a0, 0x37ac($at)
    v0 = 0x3c;                                                  // 0x00646fb4: addiu $v0, $zero, 0x3c
    if (a0 == 0) v1 = v0;                                       // 0x00646fb8: movz $v1, $v0, $a0
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x00646fbc: sb $v1, 0x32($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00646fc0: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00646fc4: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x00646fc8: sw $zero, 0x4ec($s0)
    v0 = *(int8_t*)((s0) + 0x1f1);                              // 0x00646fcc: lb $v0, 0x1f1($s0)
    v0 = v0 & 0x40;                                             // 0x00646fd0: andi $v0, $v0, 0x40
    if (v0 == 0) goto label_0x647034;                           // 0x00646fd4: beqz $v0, 0x647034
    /* nop */                                                   // 0x00646fd8: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00646fdc: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x00646fe0: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x00646fe4: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x00646fe8: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00646fec: move $a0, $s0
    v1 = a1 & v1;                                               // 0x00646ff0: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00646ff4: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00646ff8: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00646ffc: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00647000: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00647004: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00647008: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0064700c: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00647010: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00647014: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00647018: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064701c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00647020: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00647024: jal 0x55efb0
    a0 = s0;                                                    // 0x00647028: move $a0, $s0
    goto label_0x647080;                                        // 0x0064702c: b 0x647080
    /* nop */                                                   // 0x00647030: nop 
label_0x647034:
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00647034: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x00647038: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0064703c: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x00647040: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00647044: move $a0, $s0
    v1 = a1 & v1;                                               // 0x00647048: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0064704c: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00647050: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00647054: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00647058: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0064705c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00647060: sb $zero, 0xb($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00647064: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00647068: move $a0, $s0
    a1 = 0x2050;                                                // 0x0064706c: addiu $a1, $zero, 0x2050
    func_005a4bf0();  // 5a4bf0                                 // 0x00647070: jal 0x5a4bf0
    FPU_F13 = FPU_F12;                                          // 0x00647074: mov.s $f13, $f12
    func_0055efb0();  // 55efb0                                 // 0x00647078: jal 0x55efb0
    a0 = s0;                                                    // 0x0064707c: move $a0, $s0
label_0x647080:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00647080: ld $ra, 0x10($sp)
label_0x647084:
    s0 = *(vec128_t*)(sp);                                      // 0x00647084: lq $s0, 0($sp)
    return;                                                     // 0x00647088: jr $ra
    sp = sp + 0x20;                                             // 0x0064708c: addiu $sp, $sp, 0x20
}