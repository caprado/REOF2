void func_006a8660() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a8660: addiu $sp, $sp, -0x20
    a2 = 1;                                                     // 0x006a8664: addiu $a2, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a8668: sd $ra, 0x10($sp)
    v1 = 2;                                                     // 0x006a866c: addiu $v1, $zero, 2
    *(vec128_t*)(sp) = s0;                                      // 0x006a8670: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xbbd) = a2;                             // 0x006a8674: sb $a2, 0xbbd($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006a8678: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6a8708;                          // 0x006a867c: beq $a1, $v1, 0x6a8708
    s0 = a0;                                                    // 0x006a8680: move $s0, $a0
    if (a1 == a2) goto label_0x6a86c0;                          // 0x006a8684: beq $a1, $a2, 0x6a86c0
    /* nop */                                                   // 0x006a8688: nop 
    if (a1 == 0) goto label_0x6a869c;                           // 0x006a868c: beqz $a1, 0x6a869c
    /* nop */                                                   // 0x006a8690: nop 
    goto label_0x6a8738;                                        // 0x006a8694: b 0x6a8738
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a8698: ld $ra, 0x10($sp)
label_0x6a869c:
    v0 = a1 + 1;                                                // 0x006a869c: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a86a0: mtc1 $zero, $f12
    a1 = 0xe;                                                   // 0x006a86a4: addiu $a1, $zero, 0xe
    func_006aa920();  // 6aa920                                 // 0x006a86a8: jal 0x6aa920
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a86ac: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x006a86b0: jal 0x55efb0
    a0 = s0;                                                    // 0x006a86b4: move $a0, $s0
    goto label_0x6a8734;                                        // 0x006a86b8: b 0x6a8734
    /* nop */                                                   // 0x006a86bc: nop 
label_0x6a86c0:
    v0 = 0x3f80 << 16;                                          // 0x006a86c0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a86c4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a86c8: jal 0x55eb00
    /* nop */                                                   // 0x006a86cc: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006a86d0: dsll32 $v1, $v0, 0x18
    a1 = 1;                                                     // 0x006a86d4: addiu $a1, $zero, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006a86d8: dsra32 $v1, $v1, 0x18
    if (v1 != a1) goto label_0x6a86ec;                          // 0x006a86dc: bne $v1, $a1, 0x6a86ec
    a0 = s0;                                                    // 0x006a86e0: move $a0, $s0
    func_006aa1f0();  // 6aa1f0                                 // 0x006a86e4: jal 0x6aa1f0
    a2 = 4;                                                     // 0x006a86e8: addiu $a2, $zero, 4
label_0x6a86ec:
    FPU_F1 = *(float*)((s0) + 0xd40);  // Load float            // 0x006a86ec: lwc1 $f1, 0xd40($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006a86f0: lwc1 $f0, 0x3c($s0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006a86f4: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x6a8734;                          // 0x006a86f8: bc1t 0x6a8734
    /* nop */                                                   // 0x006a86fc: nop 
    goto label_0x6a8734;                                        // 0x006a8700: b 0x6a8734
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x006a8704: swc1 $f1, 0x3c($s0)
label_0x6a8708:
    v0 = 0x3f80 << 16;                                          // 0x006a8708: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a870c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a8710: jal 0x55eb00
    /* nop */                                                   // 0x006a8714: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006a8718: dsll32 $v1, $v0, 0x18
    a1 = 1;                                                     // 0x006a871c: addiu $a1, $zero, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006a8720: dsra32 $v1, $v1, 0x18
    if (v1 != a1) goto label_0x6a8734;                          // 0x006a8724: bne $v1, $a1, 0x6a8734
    a0 = s0;                                                    // 0x006a8728: move $a0, $s0
    func_006aa1f0();  // 6aa1f0                                 // 0x006a872c: jal 0x6aa1f0
    a2 = 4;                                                     // 0x006a8730: addiu $a2, $zero, 4
label_0x6a8734:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a8734: ld $ra, 0x10($sp)
label_0x6a8738:
    s0 = *(vec128_t*)(sp);                                      // 0x006a8738: lq $s0, 0($sp)
    return;                                                     // 0x006a873c: jr $ra
    sp = sp + 0x20;                                             // 0x006a8740: addiu $sp, $sp, 0x20
}