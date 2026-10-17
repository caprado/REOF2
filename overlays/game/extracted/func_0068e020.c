void func_0068e020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0068e020: addiu $sp, $sp, -0x70
    v1 = 3;                                                     // 0x0068e024: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0068e028: sd $ra, 0x20($sp)
    a1 = sp + 0x30;                                             // 0x0068e02c: addiu $a1, $sp, 0x30
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0068e030: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0068e034: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0068e038: move $s0, $a0
    a0 = 0x73 << 16;                                            // 0x0068e03c: lui $a0, 0x73
    a0 = 0x0072da80;  // a0 + -0x2580                           // 0x0068e040: addiu $a0, $a0, -0x2580
label_0x68e044:
    v0 = *(vec128_t*)(a0);                                      // 0x0068e044: lq $v0, 0($a0)
    v1 = v1 + -1;                                               // 0x0068e048: addiu $v1, $v1, -1
    *(vec128_t*)(a1) = v0;                                      // 0x0068e04c: sq $v0, 0($a1)
    a0 = a0 + 0x10;                                             // 0x0068e050: addiu $a0, $a0, 0x10
    a1 = a1 + 0x10;                                             // 0x0068e054: addiu $a1, $a1, 0x10
    if (v1 > 0) goto label_0x68e044;                            // 0x0068e058: bgtz $v1, 0x68e044
    /* nop */                                                   // 0x0068e05c: nop 
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x0068e060: lwc1 $f0, 0($a0)
    a0 = 0xae;                                                  // 0x0068e064: addiu $a0, $zero, 0xae
    func_001b7a70();  // 1b7a70                                 // 0x0068e068: jal 0x1b7a70
    *(float*)(a1) = FPU_F0;  // Store float                     // 0x0068e06c: swc1 $f0, 0($a1)
    if (v0 != 0) goto label_0x68e0e0;                           // 0x0068e070: bnez $v0, 0x68e0e0
    /* nop */                                                   // 0x0068e074: nop 
    FPU_F2 = *(float*)(s0);  // Load float                      // 0x0068e078: lwc1 $f2, 0($s0)
    a1 = 0x5b << 16;                                            // 0x0068e07c: lui $a1, 0x5b
    FPU_F1 = *(float*)((s0) + 4);  // Load float                // 0x0068e080: lwc1 $f1, 4($s0)
    v0 = sp + 0x50;                                             // 0x0068e084: addiu $v0, $sp, 0x50
    FPU_F0 = *(float*)((s0) + 8);  // Load float                // 0x0068e088: lwc1 $f0, 8($s0)
    a0 = 0;                                                     // 0x0068e08c: move $a0, $zero
    a1 = 0x005a8f20;  // a1 + -0x70e0                           // 0x0068e090: addiu $a1, $a1, -0x70e0
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x0068e094: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x0068e098: swc1 $f1, 4($v0)
    func_00545910();  // 545910                                 // 0x0068e09c: jal 0x545910
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x0068e0a0: swc1 $f0, 8($v0)
    if (v0 == 0) goto label_0x68e0e0;                           // 0x0068e0a4: beqz $v0, 0x68e0e0
    s1 = v0;                                                    // 0x0068e0a8: move $s1, $v0
    a0 = s0;                                                    // 0x0068e0ac: move $a0, $s0
    a1 = sp + 0x6f;                                             // 0x0068e0b0: addiu $a1, $sp, 0x6f
    func_005f2ba0();  // 5f2ba0                                 // 0x0068e0b4: jal 0x5f2ba0
    a2 = 0xff;                                                  // 0x0068e0b8: addiu $a2, $zero, 0xff
    a1 = *(uint8_t*)((sp) + 0x6f);                              // 0x0068e0bc: lbu $a1, 0x6f($sp)
    a0 = sp + 0x30;                                             // 0x0068e0c0: addiu $a0, $sp, 0x30
    func_0068e960();  // 68e960                                 // 0x0068e0c4: jal 0x68e960
    a2 = 0;                                                     // 0x0068e0c8: move $a2, $zero
    *(uint32_t*)((s1) + 0x28) = v0;                             // 0x0068e0cc: sw $v0, 0x28($s1)
    a1 = *(uint8_t*)((sp) + 0x6f);                              // 0x0068e0d0: lbu $a1, 0x6f($sp)
    func_0068e5b0();  // 68e5b0                                 // 0x0068e0d4: jal 0x68e5b0
    a0 = sp + 0x30;                                             // 0x0068e0d8: addiu $a0, $sp, 0x30
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x0068e0dc: sw $v0, 0x24($s1)
label_0x68e0e0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0068e0e0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0068e0e4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0068e0e8: lq $s0, 0($sp)
    return;                                                     // 0x0068e0ec: jr $ra
    sp = sp + 0x70;                                             // 0x0068e0f0: addiu $sp, $sp, 0x70
}