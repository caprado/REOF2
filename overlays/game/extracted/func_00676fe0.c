void func_00676fe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00676fe0: lbu $v1, 0xa($a0)
    v0 = 0x00249d78;  // gp-0x7378                              // 0x00676fe4: addiu $v0, $gp, -0x7378
    v1 = v1 << 2;                                               // 0x00676fe8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00676fec: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00676ff0: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00676ff4: jr $v0
    /* nop */                                                   // 0x00676ff8: nop 
    /* nop */                                                   // 0x00676ffc: nop 
    sp = sp + -0x40;                                            // 0x00677000: addiu $sp, $sp, -0x40
    v0 = 0x41a0 << 16;                                          // 0x00677004: lui $v0, 0x41a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00677008: sd $ra, 0x10($sp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0067700c: mtc1 $v0, $f2
    *(vec128_t*)(sp) = s0;                                      // 0x00677010: sq $s0, 0($sp)
    v1 = sp + 0x30;                                             // 0x00677014: addiu $v1, $sp, 0x30
    t1 = *(uint8_t*)((a0) + 0xa);                               // 0x00677018: lbu $t1, 0xa($a0)
    v0 = 0x20 << 16;                                            // 0x0067701c: lui $v0, 0x20
    a2 = 0x0020ffff;  // v0 | 0xffff                            // 0x00677020: ori $a2, $v0, 0xffff
    a1 = sp + 0x20;                                             // 0x00677024: addiu $a1, $sp, 0x20
    s0 = a0;                                                    // 0x00677028: move $s0, $a0
    a3 = 0;                                                     // 0x0067702c: move $a3, $zero
    t0 = sp + 0x3c;                                             // 0x00677030: addiu $t0, $sp, 0x3c
    v0 = t1 + 1;                                                // 0x00677034: addiu $v0, $t1, 1
    *(uint8_t*)((a0) + 0xa) = v0;                               // 0x00677038: sb $v0, 0xa($a0)
    FPU_F3 = *(float*)((a0) + 0x38);  // Load float             // 0x0067703c: lwc1 $f3, 0x38($a0)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x00677040: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x00677044: lwc1 $f0, 0x40($a0)
    *(float*)(v1) = FPU_F3;  // Store float                     // 0x00677048: swc1 $f3, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x0067704c: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x00677050: swc1 $f0, 8($v1)
    FPU_F3 = *(float*)((a0) + 0xd84);  // Load float            // 0x00677054: lwc1 $f3, 0xd84($a0)
    FPU_F1 = *(float*)((a0) + 0xd88);  // Load float            // 0x00677058: lwc1 $f1, 0xd88($a0)
    FPU_F0 = *(float*)((a0) + 0xd8c);  // Load float            // 0x0067705c: lwc1 $f0, 0xd8c($a0)
    *(float*)(a1) = FPU_F3;  // Store float                     // 0x00677060: swc1 $f3, 0($a1)
    a0 = v1;                                                    // 0x00677064: move $a0, $v1
    *(float*)((a1) + 4) = FPU_F1;  // Store float               // 0x00677068: swc1 $f1, 4($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x0067706c: swc1 $f0, 8($a1)
    FPU_F1 = *(float*)((sp) + 0x34);  // Load float             // 0x00677070: lwc1 $f1, 0x34($sp)
    FPU_F0 = *(float*)((sp) + 0x24);  // Load float             // 0x00677074: lwc1 $f0, 0x24($sp)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x00677078: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x0067707c: add.s $f0, $f0, $f2
    *(float*)((sp) + 0x34) = FPU_F1;  // Store float            // 0x00677080: swc1 $f1, 0x34($sp)
    func_00549a00();  // 549a00                                 // 0x00677084: jal 0x549a00
    *(float*)((sp) + 0x24) = FPU_F0;  // Store float            // 0x00677088: swc1 $f0, 0x24($sp)
    v1 = 1;                                                     // 0x0067708c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6770ac;                          // 0x00677090: bne $v0, $v1, 0x6770ac
    a0 = s0 + 0xc60;                                            // 0x00677094: addiu $a0, $s0, 0xc60
    a1 = s0 + 0xd84;                                            // 0x00677098: addiu $a1, $s0, 0xd84
    func_00610b10();  // 610b10                                 // 0x0067709c: jal 0x610b10
    a2 = s0 + 0x38;                                             // 0x006770a0: addiu $a2, $s0, 0x38
    goto label_0x6770c4;                                        // 0x006770a4: b 0x6770c4
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x006770a8: sb $v0, 0xcb7($s0)
label_0x6770ac:
    FPU_F2 = *(float*)((s0) + 0xd84);  // Load float            // 0x006770ac: lwc1 $f2, 0xd84($s0)
    FPU_F1 = *(float*)((s0) + 0xd88);  // Load float            // 0x006770b0: lwc1 $f1, 0xd88($s0)
    FPU_F0 = *(float*)((s0) + 0xd8c);  // Load float            // 0x006770b4: lwc1 $f0, 0xd8c($s0)
    *(float*)((s0) + 0xc60) = FPU_F2;  // Store float           // 0x006770b8: swc1 $f2, 0xc60($s0)
    *(float*)((s0) + 0xc64) = FPU_F1;  // Store float           // 0x006770bc: swc1 $f1, 0xc64($s0)
    *(float*)((s0) + 0xc68) = FPU_F0;  // Store float           // 0x006770c0: swc1 $f0, 0xc68($s0)
label_0x6770c4:
    a0 = s0;                                                    // 0x006770c4: move $a0, $s0
    a1 = 3;                                                     // 0x006770c8: addiu $a1, $zero, 3
    func_00686670();  // 686670                                 // 0x006770cc: jal 0x686670
    a2 = 0;                                                     // 0x006770d0: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x006770d4: jal 0x55efb0
    a0 = s0;                                                    // 0x006770d8: move $a0, $s0
    v1 = 1;                                                     // 0x006770dc: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc55) = v1;                             // 0x006770e0: sb $v1, 0xc55($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006770e4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006770e8: lq $s0, 0($sp)
    return;                                                     // 0x006770ec: jr $ra
    sp = sp + 0x40;                                             // 0x006770f0: addiu $sp, $sp, 0x40
}