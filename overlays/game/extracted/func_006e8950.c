void func_006e8950() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006e8950: addiu $sp, $sp, -0x40
    a2 = 0;                                                     // 0x006e8954: move $a2, $zero
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e8958: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e895c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006e8960: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006e8964: move $s1, $a0
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006e8968: lwc1 $f0, 0x38($a0)
    s0 = a1;                                                    // 0x006e896c: move $s0, $a1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006e8970: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006e8974: mfc1 $v0, $f0
    /* nop */                                                   // 0x006e8978: nop 
    *(uint32_t*)((a1) + 0x10) = v0;                             // 0x006e897c: sw $v0, 0x10($a1)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006e8980: lwc1 $f0, 0x3c($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006e8984: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006e8988: mfc1 $v0, $f0
    /* nop */                                                   // 0x006e898c: nop 
    *(uint32_t*)((a1) + 0x14) = v0;                             // 0x006e8990: sw $v0, 0x14($a1)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006e8994: lwc1 $f0, 0x40($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006e8998: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006e899c: mfc1 $v0, $f0
    /* nop */                                                   // 0x006e89a0: nop 
    *(uint32_t*)((a1) + 0x18) = v0;                             // 0x006e89a4: sw $v0, 0x18($a1)
    v0 = *(int16_t*)((a0) + 0x92);                              // 0x006e89a8: lh $v0, 0x92($a0)
    *(uint32_t*)((a1) + 0xc) = v0;                              // 0x006e89ac: sw $v0, 0xc($a1)
    v0 = *(uint8_t*)((a0) + 0xbbb);                             // 0x006e89b0: lbu $v0, 0xbbb($a0)
    *(uint8_t*)((a1) + 0x20) = v0;                              // 0x006e89b4: sb $v0, 0x20($a1)
    a0 = 0x76 << 16;                                            // 0x006e89b8: lui $a0, 0x76
    a0 = 0x00760600;  // a0 + 0x600                             // 0x006e89bc: addiu $a0, $a0, 0x600
label_0x6e89c0:
    v1 = a2 & 0xffff;                                           // 0x006e89c0: andi $v1, $a2, 0xffff
    v0 = a2 + 1;                                                // 0x006e89c4: addiu $v0, $a2, 1
    a2 = v0 & 0xffff;                                           // 0x006e89c8: andi $a2, $v0, 0xffff
    v0 = s1 + v1;                                               // 0x006e89cc: addu $v0, $s1, $v1
    a1 = *(uint8_t*)((v0) + 8);                                 // 0x006e89d0: lbu $a1, 8($v0)
    v1 = a0 + v1;                                               // 0x006e89d4: addu $v1, $a0, $v1
    v0 = (a2 < 4) ? 1 : 0;                                      // 0x006e89d8: slti $v0, $a2, 4
    if (v0 != 0) goto label_0x6e89c0;                           // 0x006e89dc: bnez $v0, 0x6e89c0
    *(uint8_t*)((v1) + 4) = a1;                                 // 0x006e89e0: sb $a1, 4($v1)
    a2 = 0;                                                     // 0x006e89e4: move $a2, $zero
    a0 = 0x76 << 16;                                            // 0x006e89e8: lui $a0, 0x76
    a0 = 0x00760600;  // a0 + 0x600                             // 0x006e89ec: addiu $a0, $a0, 0x600
label_0x6e89f0:
    v1 = a2 & 0xffff;                                           // 0x006e89f0: andi $v1, $a2, 0xffff
    v0 = a2 + 1;                                                // 0x006e89f4: addiu $v0, $a2, 1
    v1 = v1 << 1;                                               // 0x006e89f8: sll $v1, $v1, 1
    a2 = v0 & 0xffff;                                           // 0x006e89fc: andi $a2, $v0, 0xffff
    v0 = s1 + v1;                                               // 0x006e8a00: addu $v0, $s1, $v1
    a1 = *(int16_t*)((v0) + 0xc);                               // 0x006e8a04: lh $a1, 0xc($v0)
    v1 = a0 + v1;                                               // 0x006e8a08: addu $v1, $a0, $v1
    v0 = (a2 < 2) ? 1 : 0;                                      // 0x006e8a0c: slti $v0, $a2, 2
    if (v0 != 0) goto label_0x6e89f0;                           // 0x006e8a10: bnez $v0, 0x6e89f0
    *(uint16_t*)((v1) + 8) = a1;                                // 0x006e8a14: sh $a1, 8($v1)
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x006e8a18: lh $v0, 0x92($s1)
    at = 0x76 << 16;                                            // 0x006e8a1c: lui $at, 0x76
    a1 = 0x76 << 16;                                            // 0x006e8a20: lui $a1, 0x76
    a0 = s1 + 0x38;                                             // 0x006e8a24: addiu $a0, $s1, 0x38
    a1 = 0x0076060e;  // a1 + 0x60e                             // 0x006e8a28: addiu $a1, $a1, 0x60e
    a2 = 0;                                                     // 0x006e8a2c: move $a2, $zero
    a3 = sp + 0x3f;                                             // 0x006e8a30: addiu $a3, $sp, 0x3f
    g_0076060c = v0;  // Global at 0x0076060c                   // 0x006e8a34: sh $v0, 0x60c($at)
    v0 = *(uint8_t*)((s0) + 0x45);                              // 0x006e8a38: lbu $v0, 0x45($s0)
    at = 0x76 << 16;                                            // 0x006e8a3c: lui $at, 0x76
    g_00760627 = v0;  // Global at 0x00760627                   // 0x006e8a40: sb $v0, 0x627($at)
    func_006f01d0();  // 6f01d0                                 // 0x006e8a44: jal 0x6f01d0
    *(uint8_t*)((sp) + 0x3f) = 0;                               // 0x006e8a48: sb $zero, 0x3f($sp)
    a0 = *(uint8_t*)((s1) + 0xbbb);                             // 0x006e8a4c: lbu $a0, 0xbbb($s1)
    a1 = v0;                                                    // 0x006e8a50: move $a1, $v0
    a2 = *(int8_t*)((sp) + 0x3f);                               // 0x006e8a54: lb $a2, 0x3f($sp)
    a3 = 4;                                                     // 0x006e8a58: addiu $a3, $zero, 4
    func_006eff90();  // 6eff90                                 // 0x006e8a5c: jal 0x6eff90
    t0 = sp + 0x3f;                                             // 0x006e8a60: addiu $t0, $sp, 0x3f
    a2 = *(int8_t*)((sp) + 0x3f);                               // 0x006e8a64: lb $a2, 0x3f($sp)
    a0 = s1;                                                    // 0x006e8a68: move $a0, $s1
    a1 = v0;                                                    // 0x006e8a6c: move $a1, $v0
    a3 = sp + 0x3f;                                             // 0x006e8a70: addiu $a3, $sp, 0x3f
    t0 = 0;                                                     // 0x006e8a74: move $t0, $zero
    func_006f0310();  // 6f0310                                 // 0x006e8a78: jal 0x6f0310
    t1 = 4;                                                     // 0x006e8a7c: addiu $t1, $zero, 4
    a2 = *(int8_t*)((sp) + 0x3f);                               // 0x006e8a80: lb $a2, 0x3f($sp)
    a1 = v0;                                                    // 0x006e8a84: move $a1, $v0
    a0 = s1;                                                    // 0x006e8a88: move $a0, $s1
    a3 = sp + 0x3f;                                             // 0x006e8a8c: addiu $a3, $sp, 0x3f
    t0 = 1;                                                     // 0x006e8a90: addiu $t0, $zero, 1
    func_006f0310();  // 6f0310                                 // 0x006e8a94: jal 0x6f0310
    t1 = 4;                                                     // 0x006e8a98: addiu $t1, $zero, 4
    v1 = *(uint8_t*)((s1) + 0xc43);                             // 0x006e8a9c: lbu $v1, 0xc43($s1)
    at = 0x76 << 16;                                            // 0x006e8aa0: lui $at, 0x76
    v0 = 1;                                                     // 0x006e8aa4: addiu $v0, $zero, 1
    g_00760626 = v1;  // Global at 0x00760626                   // 0x006e8aa8: sb $v1, 0x626($at)
    v1 = *(uint8_t*)((s1) + 0xc42);                             // 0x006e8aac: lbu $v1, 0xc42($s1)
    if (v1 != v0) goto label_0x6e8acc;                          // 0x006e8ab0: bne $v1, $v0, 0x6e8acc
    /* nop */                                                   // 0x006e8ab4: nop 
    at = 0x76 << 16;                                            // 0x006e8ab8: lui $at, 0x76
    v0 = g_00760626;  // Global at 0x00760626                   // 0x006e8abc: lbu $v0, 0x626($at)
    v0 = v0 | 0x80;                                             // 0x006e8ac0: ori $v0, $v0, 0x80
    at = 0x76 << 16;                                            // 0x006e8ac4: lui $at, 0x76
    g_00760626 = v0;  // Global at 0x00760626                   // 0x006e8ac8: sb $v0, 0x626($at)
label_0x6e8acc:
    at = 0x76 << 16;                                            // 0x006e8acc: lui $at, 0x76
    a0 = s0;                                                    // 0x006e8ad0: move $a0, $s0
    v0 = g_00760626;  // Global at 0x00760626                   // 0x006e8ad4: lbu $v0, 0x626($at)
    func_006144a0();  // 6144a0                                 // 0x006e8ad8: jal 0x6144a0
    *(uint8_t*)((s0) + 7) = v0;                                 // 0x006e8adc: sb $v0, 7($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e8ae0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e8ae4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e8ae8: lq $s0, 0($sp)
    return;                                                     // 0x006e8aec: jr $ra
    sp = sp + 0x40;                                             // 0x006e8af0: addiu $sp, $sp, 0x40
}