void func_006eeec0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006eeec0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006eeec4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006eeec8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006eeecc: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x006eeed0: move $s1, $a1
    v0 = *(int16_t*)(a1);                                       // 0x006eeed4: lh $v0, 0($a1)
    *(uint32_t*)((a0) + 0x10) = v0;                             // 0x006eeed8: sw $v0, 0x10($a0)
    v0 = *(int16_t*)((a1) + 2);                                 // 0x006eeedc: lh $v0, 2($a1)
    *(uint32_t*)((a0) + 0x14) = v0;                             // 0x006eeee0: sw $v0, 0x14($a0)
    v0 = *(int16_t*)((a1) + 4);                                 // 0x006eeee4: lh $v0, 4($a1)
    *(uint32_t*)((a0) + 0x18) = v0;                             // 0x006eeee8: sw $v0, 0x18($a0)
    v0 = *(int16_t*)((a1) + 8);                                 // 0x006eeeec: lh $v0, 8($a1)
    func_006efe00();  // 6efe00                                 // 0x006eeef0: jal 0x6efe00
    *(uint32_t*)((a0) + 0xc) = v0;                              // 0x006eeef4: sw $v0, 0xc($a0)
    if (v0 != 0) goto label_0x6eef08;                           // 0x006eeef8: bnez $v0, 0x6eef08
    s0 = v0;                                                    // 0x006eeefc: move $s0, $v0
    goto label_0x6ef02c;                                        // 0x006eef00: b 0x6ef02c
    v0 = 0;                                                     // 0x006eef04: move $v0, $zero
label_0x6eef08:
    a1 = 0;                                                     // 0x006eef08: move $a1, $zero
label_0x6eef0c:
    v1 = a1 & 0xffff;                                           // 0x006eef0c: andi $v1, $a1, 0xffff
    v0 = a1 + 1;                                                // 0x006eef10: addiu $v0, $a1, 1
    a1 = v0 & 0xffff;                                           // 0x006eef14: andi $a1, $v0, 0xffff
    v0 = s1 + v1;                                               // 0x006eef18: addu $v0, $s1, $v1
    a0 = *(uint8_t*)((v0) + 0xa);                               // 0x006eef1c: lbu $a0, 0xa($v0)
    v1 = s0 + v1;                                               // 0x006eef20: addu $v1, $s0, $v1
    v0 = (a1 < 4) ? 1 : 0;                                      // 0x006eef24: slti $v0, $a1, 4
    if (v0 != 0) goto label_0x6eef0c;                           // 0x006eef28: bnez $v0, 0x6eef0c
    *(uint8_t*)((v1) + 8) = a0;                                 // 0x006eef2c: sb $a0, 8($v1)
    v0 = *(uint8_t*)((s1) + 0xe);                               // 0x006eef30: lbu $v0, 0xe($s1)
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x006eef34: sb $v0, 0xcb7($s0)
    v0 = *(uint8_t*)((s1) + 0xf);                               // 0x006eef38: lbu $v0, 0xf($s1)
    *(uint8_t*)((s0) + 0xcb6) = v0;                             // 0x006eef3c: sb $v0, 0xcb6($s0)
    a1 = *(uint8_t*)((s0) + 0xcb7);                             // 0x006eef40: lbu $a1, 0xcb7($s0)
    func_00610320();  // 610320                                 // 0x006eef44: jal 0x610320
    a0 = s0 + 0xc60;                                            // 0x006eef48: addiu $a0, $s0, 0xc60
    a1 = 0;                                                     // 0x006eef4c: move $a1, $zero
label_0x6eef50:
    v1 = (int64_t)a1 << 0x30;                                   // 0x006eef50: dsll32 $v1, $a1, 0x10
    v0 = a1 + 1;                                                // 0x006eef54: addiu $v0, $a1, 1
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006eef58: dsra32 $v1, $v1, 0x10
    a1 = (int64_t)v0 << 0x30;                                   // 0x006eef5c: dsll32 $a1, $v0, 0x10
    a0 = s0 + v1;                                               // 0x006eef60: addu $a0, $s0, $v1
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006eef64: dsra32 $a1, $a1, 0x10
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x006eef68: lbu $v1, 8($a0)
    v0 = (a1 < 4) ? 1 : 0;                                      // 0x006eef6c: slti $v0, $a1, 4
    if (v0 != 0) goto label_0x6eef50;                           // 0x006eef70: bnez $v0, 0x6eef50
    *(uint8_t*)((a0) + 0xcda) = v1;                             // 0x006eef74: sb $v1, 0xcda($a0)
    v0 = *(int16_t*)((s1) + 8);                                 // 0x006eef78: lh $v0, 8($s1)
    a0 = s0;                                                    // 0x006eef7c: move $a0, $s0
    *(uint16_t*)((s0) + 0xcd6) = v0;                            // 0x006eef80: sh $v0, 0xcd6($s0)
    v0 = *(int16_t*)(s1);                                       // 0x006eef84: lh $v0, 0($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006eef88: mtc1 $v0, $f0
    /* nop */                                                   // 0x006eef8c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006eef90: cvt.s.w $f0, $f0
    *(float*)((s0) + 0xcbc) = FPU_F0;  // Store float           // 0x006eef94: swc1 $f0, 0xcbc($s0)
    v0 = *(int16_t*)((s1) + 2);                                 // 0x006eef98: lh $v0, 2($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006eef9c: mtc1 $v0, $f0
    /* nop */                                                   // 0x006eefa0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006eefa4: cvt.s.w $f0, $f0
    *(float*)((s0) + 0xcc0) = FPU_F0;  // Store float           // 0x006eefa8: swc1 $f0, 0xcc0($s0)
    v0 = *(int16_t*)((s1) + 4);                                 // 0x006eefac: lh $v0, 4($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006eefb0: mtc1 $v0, $f0
    /* nop */                                                   // 0x006eefb4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006eefb8: cvt.s.w $f0, $f0
    func_006f0480();  // 6f0480                                 // 0x006eefbc: jal 0x6f0480
    *(float*)((s0) + 0xcc4) = FPU_F0;  // Store float           // 0x006eefc0: swc1 $f0, 0xcc4($s0)
    if (v0 == 0) goto label_0x6eefdc;                           // 0x006eefc4: beqz $v0, 0x6eefdc
    a0 = s0;                                                    // 0x006eefc8: move $a0, $s0
    func_006f04a0();  // 6f04a0                                 // 0x006eefcc: jal 0x6f04a0
    /* nop */                                                   // 0x006eefd0: nop 
    goto label_0x6ef000;                                        // 0x006eefd4: b 0x6ef000
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x006eefd8: lbu $v1, 3($s0)
label_0x6eefdc:
    v0 = *(int16_t*)((s0) + 0xcd6);                             // 0x006eefdc: lh $v0, 0xcd6($s0)
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006eefe0: sh $v0, 0x92($s0)
    FPU_F2 = *(float*)((s0) + 0xcbc);  // Load float            // 0x006eefe4: lwc1 $f2, 0xcbc($s0)
    FPU_F1 = *(float*)((s0) + 0xcc0);  // Load float            // 0x006eefe8: lwc1 $f1, 0xcc0($s0)
    FPU_F0 = *(float*)((s0) + 0xcc4);  // Load float            // 0x006eefec: lwc1 $f0, 0xcc4($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x006eeff0: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x006eeff4: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x006eeff8: swc1 $f0, 0x40($s0)
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x006eeffc: lbu $v1, 3($s0)
label_0x6ef000:
    v0 = 0x21;                                                  // 0x006ef000: addiu $v0, $zero, 0x21
    if (v1 != v0) goto label_0x6ef02c;                          // 0x006ef004: bne $v1, $v0, 0x6ef02c
    v0 = s0;                                                    // 0x006ef008: move $v0, $s0
    v0 = *(uint8_t*)((s1) + 0x10);                              // 0x006ef00c: lbu $v0, 0x10($s1)
    *(uint8_t*)((s0) + 0xbc7) = v0;                             // 0x006ef010: sb $v0, 0xbc7($s0)
    v0 = *(uint8_t*)((s1) + 0x11);                              // 0x006ef014: lbu $v0, 0x11($s1)
    *(uint8_t*)((s0) + 0xbc6) = v0;                             // 0x006ef018: sb $v0, 0xbc6($s0)
    a1 = *(uint8_t*)((s0) + 0xc57);                             // 0x006ef01c: lbu $a1, 0xc57($s0)
    func_00610320();  // 610320                                 // 0x006ef020: jal 0x610320
    a0 = s0 + 0xd30;                                            // 0x006ef024: addiu $a0, $s0, 0xd30
    v0 = s0;                                                    // 0x006ef028: move $v0, $s0
label_0x6ef02c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ef02c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006ef030: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ef034: lq $s0, 0($sp)
    return;                                                     // 0x006ef038: jr $ra
    sp = sp + 0x30;                                             // 0x006ef03c: addiu $sp, $sp, 0x30
}