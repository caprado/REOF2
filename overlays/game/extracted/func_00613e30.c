void func_00613e30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00613e30: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00613e34: sd $ra, 0x30($sp)
    v0 = sp + 0x50;                                             // 0x00613e38: addiu $v0, $sp, 0x50
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00613e3c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00613e40: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00613e44: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00613e48: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x00613e4c: move $s1, $a2
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x00613e50: lwc1 $f2, 0($a1)
    s0 = t0;                                                    // 0x00613e54: move $s0, $t0
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x00613e58: lwc1 $f1, 4($a1)
    a2 = a3 & 0xffff;                                           // 0x00613e5c: andi $a2, $a3, 0xffff
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x00613e60: lwc1 $f0, 8($a1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x00613e64: swc1 $f2, 0($v0)
    a1 = v0;                                                    // 0x00613e68: move $a1, $v0
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x00613e6c: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x00613e70: swc1 $f0, 8($v0)
    func_00613cf0();  // 613cf0                                 // 0x00613e74: jal 0x613cf0
    *(uint8_t*)((a0) + 0xc9f) = 0;                              // 0x00613e78: sb $zero, 0xc9f($a0)
    v0 = (int64_t)v0 << 0x38;                                   // 0x00613e7c: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00613e80: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x613e98;                           // 0x00613e84: bnez $v0, 0x613e98
    /* nop */                                                   // 0x00613e88: nop 
    v0 = 1;                                                     // 0x00613e8c: addiu $v0, $zero, 1
    *(uint8_t*)((s2) + 0xc9f) = v0;                             // 0x00613e90: sb $v0, 0xc9f($s2)
    *(uint16_t*)((s2) + 0x12) = v0;                             // 0x00613e94: sh $v0, 0x12($s2)
label_0x613e98:
    v0 = *(uint8_t*)((s2) + 0x16c);                             // 0x00613e98: lbu $v0, 0x16c($s2)
    if (v0 == 0) goto label_0x613eac;                           // 0x00613e9c: beqz $v0, 0x613eac
    /* nop */                                                   // 0x00613ea0: nop 
    v0 = 1;                                                     // 0x00613ea4: addiu $v0, $zero, 1
    *(uint16_t*)((s2) + 0x12) = v0;                             // 0x00613ea8: sh $v0, 0x12($s2)
label_0x613eac:
    v0 = *(int16_t*)((s2) + 0x12);                              // 0x00613eac: lh $v0, 0x12($s2)
    v0 = v0 + -1;                                               // 0x00613eb0: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0x12) = v0;                             // 0x00613eb4: sh $v0, 0x12($s2)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00613eb8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00613ebc: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x613f6c;                            // 0x00613ec0: bgtz $v0, 0x613f6c
    v0 = 0;                                                     // 0x00613ec4: move $v0, $zero
    FPU_F3 = *(float*)((s2) + 0x38);  // Load float             // 0x00613ec8: lwc1 $f3, 0x38($s2)
    FPU_F2 = *(float*)((sp) + 0x50);  // Load float             // 0x00613ecc: lwc1 $f2, 0x50($sp)
    FPU_F1 = *(float*)((s2) + 0x40);  // Load float             // 0x00613ed0: lwc1 $f1, 0x40($s2)
    FPU_F0 = *(float*)((sp) + 0x58);  // Load float             // 0x00613ed4: lwc1 $f0, 0x58($sp)
    FPU_F2 = FPU_F2 - FPU_F3;                                   // 0x00613ed8: sub.s $f2, $f2, $f3
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x00613edc: sub.s $f0, $f0, $f1
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x00613ee0: mula.s $f2, $f2
    func_003449c0();  // 3449c0                                 // 0x00613ee4: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x00613ee8: madd.s $f12, $f0, $f0
    v0 = (int64_t)s0 << 0x38;                                   // 0x00613eec: dsll32 $v0, $s0, 0x18
    a0 = s1;                                                    // 0x00613ef0: move $a0, $s1
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00613ef4: dsra32 $v0, $v0, 0x18
    *(uint16_t*)((s2) + 0x12) = v0;                             // 0x00613ef8: sh $v0, 0x12($s2)
    FPU_F13 = *(float*)((gp) + -0x7e30);  // Load float         // 0x00613efc: lwc1 $f13, -0x7e30($gp)
    func_00613bf0();  // 613bf0                                 // 0x00613f00: jal 0x613bf0
    FPU_F12 = FPU_F0;                                           // 0x00613f04: mov.s $f12, $f0
    s0 = (int64_t)v0 << 0x30;                                   // 0x00613f08: dsll32 $s0, $v0, 0x10
    a0 = sp + 0x48;                                             // 0x00613f0c: addiu $a0, $sp, 0x48
    a1 = s2 + 0x38;                                             // 0x00613f10: addiu $a1, $s2, 0x38
    a2 = sp + 0x50;                                             // 0x00613f14: addiu $a2, $sp, 0x50
    func_00349f50();  // 349f50                                 // 0x00613f18: jal 0x349f50
    s0 = (int64_t)s0 >> 0x30;                                   // 0x00613f1c: dsra32 $s0, $s0, 0x10
    v0 = *(int16_t*)((sp) + 0x4a);                              // 0x00613f20: lh $v0, 0x4a($sp)
    *(uint16_t*)((s2) + 0xbf4) = v0;                            // 0x00613f24: sh $v0, 0xbf4($s2)
    a0 = *(int16_t*)((s2) + 0x92);                              // 0x00613f28: lh $a0, 0x92($s2)
    a1 = *(int16_t*)((s2) + 0xbf4);                             // 0x00613f2c: lh $a1, 0xbf4($s2)
    func_00611600();  // 611600                                 // 0x00613f30: jal 0x611600
    a2 = s0;                                                    // 0x00613f34: move $a2, $s0
    v1 = *(int8_t*)((s2) + 0xc9f);                              // 0x00613f38: lb $v1, 0xc9f($s2)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00613f3c: dsll32 $v0, $v0, 0x10
    if (v1 == 0) goto label_0x613f6c;                           // 0x00613f40: beqz $v1, 0x613f6c
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00613f44: dsra32 $v0, $v0, 0x10
    v1 = (int64_t)v0 << 0x30;                                   // 0x00613f48: dsll32 $v1, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00613f4c: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x613f6c;                           // 0x00613f50: bgez $v1, 0x613f6c
    /* nop */                                                   // 0x00613f54: nop 
    v1 = -1;                                                    // 0x00613f58: addiu $v1, $zero, -1
    *(uint8_t*)((s2) + 0xc9f) = v1;                             // 0x00613f5c: sb $v1, 0xc9f($s2)
    goto label_0x613f70;                                        // 0x00613f60: b 0x613f70
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00613f64: ld $ra, 0x30($sp)
    v0 = 0;                                                     // 0x00613f68: move $v0, $zero
label_0x613f6c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00613f6c: ld $ra, 0x30($sp)
label_0x613f70:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00613f70: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00613f74: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00613f78: lq $s0, 0($sp)
    return;                                                     // 0x00613f7c: jr $ra
    sp = sp + 0x60;                                             // 0x00613f80: addiu $sp, $sp, 0x60
}