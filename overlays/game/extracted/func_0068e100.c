void func_0068e100() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0068e100: addiu $sp, $sp, -0x70
    v1 = 3;                                                     // 0x0068e104: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0068e108: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0068e10c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0068e110: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0068e114: move $s1, $a0
    s0 = a1;                                                    // 0x0068e118: move $s0, $a1
    a0 = 0x73 << 16;                                            // 0x0068e11c: lui $a0, 0x73
    a0 = 0x0072dac0;  // a0 + -0x2540                           // 0x0068e120: addiu $a0, $a0, -0x2540
    a1 = sp + 0x30;                                             // 0x0068e124: addiu $a1, $sp, 0x30
label_0x68e128:
    v0 = *(vec128_t*)(a0);                                      // 0x0068e128: lq $v0, 0($a0)
    v1 = v1 + -1;                                               // 0x0068e12c: addiu $v1, $v1, -1
    *(vec128_t*)(a1) = v0;                                      // 0x0068e130: sq $v0, 0($a1)
    a0 = a0 + 0x10;                                             // 0x0068e134: addiu $a0, $a0, 0x10
    a1 = a1 + 0x10;                                             // 0x0068e138: addiu $a1, $a1, 0x10
    if (v1 > 0) goto label_0x68e128;                            // 0x0068e13c: bgtz $v1, 0x68e128
    /* nop */                                                   // 0x0068e140: nop 
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x0068e144: lwc1 $f0, 0($a0)
    a0 = 0xae;                                                  // 0x0068e148: addiu $a0, $zero, 0xae
    func_001b7a70();  // 1b7a70                                 // 0x0068e14c: jal 0x1b7a70
    *(float*)(a1) = FPU_F0;  // Store float                     // 0x0068e150: swc1 $f0, 0($a1)
    if (v0 != 0) goto label_0x68e1d8;                           // 0x0068e154: bnez $v0, 0x68e1d8
    /* nop */                                                   // 0x0068e158: nop 
    if (s1 == 0) goto label_0x68e18c;                           // 0x0068e15c: beqz $s1, 0x68e18c
    /* nop */                                                   // 0x0068e160: nop 
    a0 = *(uint8_t*)((s1) + 8);                                 // 0x0068e164: lbu $a0, 8($s1)
    v1 = 2;                                                     // 0x0068e168: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x68e1d8;                          // 0x0068e16c: bne $a0, $v1, 0x68e1d8
    /* nop */                                                   // 0x0068e170: nop 
    a0 = *(uint8_t*)((s1) + 9);                                 // 0x0068e174: lbu $a0, 9($s1)
    v1 = 0x12;                                                  // 0x0068e178: addiu $v1, $zero, 0x12
    if (a0 == v1) goto label_0x68e18c;                          // 0x0068e17c: beq $a0, $v1, 0x68e18c
    /* nop */                                                   // 0x0068e180: nop 
    goto label_0x68e1dc;                                        // 0x0068e184: b 0x68e1dc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0068e188: ld $ra, 0x20($sp)
label_0x68e18c:
    FPU_F2 = *(float*)(s0);  // Load float                      // 0x0068e18c: lwc1 $f2, 0($s0)
    a1 = 0x5b << 16;                                            // 0x0068e190: lui $a1, 0x5b
    FPU_F1 = *(float*)((s0) + 4);  // Load float                // 0x0068e194: lwc1 $f1, 4($s0)
    v0 = sp + 0x50;                                             // 0x0068e198: addiu $v0, $sp, 0x50
    FPU_F0 = *(float*)((s0) + 8);  // Load float                // 0x0068e19c: lwc1 $f0, 8($s0)
    a0 = 0;                                                     // 0x0068e1a0: move $a0, $zero
    a1 = 0x005a92b0;  // a1 + -0x6d50                           // 0x0068e1a4: addiu $a1, $a1, -0x6d50
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x0068e1a8: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x0068e1ac: swc1 $f1, 4($v0)
    func_00545910();  // 545910                                 // 0x0068e1b0: jal 0x545910
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x0068e1b4: swc1 $f0, 8($v0)
    if (v0 == 0) goto label_0x68e1d8;                           // 0x0068e1b8: beqz $v0, 0x68e1d8
    s0 = v0;                                                    // 0x0068e1bc: move $s0, $v0
    a1 = *(uint8_t*)((s1) + 0x175);                             // 0x0068e1c0: lbu $a1, 0x175($s1)
    a0 = sp + 0x30;                                             // 0x0068e1c4: addiu $a0, $sp, 0x30
    func_0068e960();  // 68e960                                 // 0x0068e1c8: jal 0x68e960
    a2 = 0;                                                     // 0x0068e1cc: move $a2, $zero
    *(uint32_t*)((s0) + 0x28) = v0;                             // 0x0068e1d0: sw $v0, 0x28($s0)
    *(uint32_t*)((s0) + 0x24) = s1;                             // 0x0068e1d4: sw $s1, 0x24($s0)
label_0x68e1d8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0068e1d8: ld $ra, 0x20($sp)
label_0x68e1dc:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0068e1dc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0068e1e0: lq $s0, 0($sp)
    return;                                                     // 0x0068e1e4: jr $ra
    sp = sp + 0x70;                                             // 0x0068e1e8: addiu $sp, $sp, 0x70
}