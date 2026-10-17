void func_00652a60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00652a60: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x00652a64: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00652a68: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00652a6c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x00652a70: lhu $v1, 0x546($a0)
    v1 = v1 | 0x17;                                             // 0x00652a74: ori $v1, $v1, 0x17
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00652a78: sh $v1, 0x546($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00652a7c: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x652b08;                          // 0x00652a80: beq $v1, $a1, 0x652b08
    s0 = a0;                                                    // 0x00652a84: move $s0, $a0
    if (v1 == 0) goto label_0x652a98;                           // 0x00652a88: beqz $v1, 0x652a98
    /* nop */                                                   // 0x00652a8c: nop 
    goto label_0x652b20;                                        // 0x00652a90: b 0x652b20
    a1 = *(int16_t*)((s0) + 0xb94);                             // 0x00652a94: lh $a1, 0xb94($s0)
label_0x652a98:
    v0 = v1 + 1;                                                // 0x00652a98: addiu $v0, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00652a9c: sb $v0, 0xa($s0)
    v1 = 0x14;                                                  // 0x00652aa0: addiu $v1, $zero, 0x14
    v0 = 0x3f80 << 16;                                          // 0x00652aa4: lui $v0, 0x3f80
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x00652aa8: sb $v1, 0x54b($s0)
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x00652aac: sw $v0, 0xbc0($s0)
    v0 = *(int8_t*)((s0) + 0xb58);                              // 0x00652ab0: lb $v0, 0xb58($s0)
    if (v0 != a1) goto label_0x652ac8;                          // 0x00652ab4: bne $v0, $a1, 0x652ac8
    v0 = 0x4c << 16;                                            // 0x00652ab8: lui $v0, 0x4c
    v0 = 0x49 << 16;                                            // 0x00652abc: lui $v0, 0x49
    goto label_0x652acc;                                        // 0x00652ac0: b 0x652acc
    v0 = 0x00492cf0;  // v0 + 0x2cf0                            // 0x00652ac4: addiu $v0, $v0, 0x2cf0
label_0x652ac8:
    v0 = 0x004bee90;  // v0 + -0x1170                           // 0x00652ac8: addiu $v0, $v0, -0x1170
label_0x652acc:
    *(uint32_t*)((s0) + 0x514) = v0;                            // 0x00652acc: sw $v0, 0x514($s0)
    a0 = s0;                                                    // 0x00652ad0: move $a0, $s0
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00652ad4: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00652ad8: sw $zero, 0x4e8($s0)
    func_00652a30();  // 652a30                                 // 0x00652adc: jal 0x652a30
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x00652ae0: sw $zero, 0x4ec($s0)
    FPU_F1 = *(float*)((s0) + 0xb5c);  // Load float            // 0x00652ae4: lwc1 $f1, 0xb5c($s0)
    a1 = *(int8_t*)((s0) + 0xb5b);                              // 0x00652ae8: lb $a1, 0xb5b($s0)
    a0 = s0;                                                    // 0x00652aec: move $a0, $s0
    func_005a3d70();  // 5a3d70                                 // 0x00652af0: jal 0x5a3d70
    FPU_F12 = FPU_F1 * FPU_F0;                                  // 0x00652af4: mul.s $f12, $f1, $f0
    func_0055efb0();  // 55efb0                                 // 0x00652af8: jal 0x55efb0
    a0 = s0;                                                    // 0x00652afc: move $a0, $s0
    goto label_0x652b1c;                                        // 0x00652b00: b 0x652b1c
    /* nop */                                                   // 0x00652b04: nop 
label_0x652b08:
    func_00652a00();  // 652a00                                 // 0x00652b08: jal 0x652a00
    /* nop */                                                   // 0x00652b0c: nop 
    FPU_F12 = FPU_F0;                                           // 0x00652b10: mov.s $f12, $f0
    func_005a4090();  // 5a4090                                 // 0x00652b14: jal 0x5a4090
    a0 = s0;                                                    // 0x00652b18: move $a0, $s0
label_0x652b1c:
    a1 = *(int16_t*)((s0) + 0xb94);                             // 0x00652b1c: lh $a1, 0xb94($s0)
label_0x652b20:
    if (a1 == 0) goto label_0x652b5c;                           // 0x00652b20: beqz $a1, 0x652b5c
    /* nop */                                                   // 0x00652b24: nop 
    a0 = *(uint8_t*)((s0) + 0x549);                             // 0x00652b28: lbu $a0, 0x549($s0)
    v1 = 1;                                                     // 0x00652b2c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x652b5c;                          // 0x00652b30: beq $a0, $v1, 0x652b5c
    a2 = (int64_t)a1 << 0x30;                                   // 0x00652b34: dsll32 $a2, $a1, 0x10
    a0 = s0;                                                    // 0x00652b38: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00652b3c: mtc1 $zero, $f12
    a1 = 0x49 << 16;                                            // 0x00652b40: lui $a1, 0x49
    a2 = (int64_t)a2 >> 0x30;                                   // 0x00652b44: dsra32 $a2, $a2, 0x10
    a1 = 0x00492060;  // a1 + 0x2060                            // 0x00652b48: addiu $a1, $a1, 0x2060
    a3 = 2;                                                     // 0x00652b4c: addiu $a3, $zero, 2
    func_0055e190();  // 55e190                                 // 0x00652b50: jal 0x55e190
    FPU_F13 = FPU_F12;                                          // 0x00652b54: mov.s $f13, $f12
    *(uint16_t*)((s0) + 0xb94) = 0;                             // 0x00652b58: sh $zero, 0xb94($s0)
label_0x652b5c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00652b5c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00652b60: lq $s0, 0($sp)
    return;                                                     // 0x00652b64: jr $ra
    sp = sp + 0x20;                                             // 0x00652b68: addiu $sp, $sp, 0x20
}