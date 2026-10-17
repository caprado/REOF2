void func_00610b10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00610b10: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00610b14: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00610b18: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00610b1c: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x00610b20: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00610b24: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00610b28: sq $s0, 0($sp)
    func_006102f0();  // 6102f0                                 // 0x00610b2c: jal 0x6102f0
    s0 = a0;                                                    // 0x00610b30: move $s0, $a0
    a0 = a2;                                                    // 0x00610b34: move $a0, $a2
    func_00610360();  // 610360                                 // 0x00610b38: jal 0x610360
    s1 = v0;                                                    // 0x00610b3c: move $s1, $v0
    s2 = (int64_t)v0 << 0x38;                                   // 0x00610b40: dsll32 $s2, $v0, 0x18
    a0 = s3;                                                    // 0x00610b44: move $a0, $s3
    func_00610360();  // 610360                                 // 0x00610b48: jal 0x610360
    s2 = (int64_t)s2 >> 0x38;                                   // 0x00610b4c: dsra32 $s2, $s2, 0x18
    a0 = (int64_t)s2 << 0x38;                                   // 0x00610b50: dsll32 $a0, $s2, 0x18
    v0 = (int64_t)v0 << 0x38;                                   // 0x00610b54: dsll32 $v0, $v0, 0x18
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00610b58: dsra32 $a0, $a0, 0x18
    if (a0 < 0) goto label_0x610b74;                            // 0x00610b5c: bltz $a0, 0x610b74
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00610b60: dsra32 $v0, $v0, 0x18
    a1 = (int64_t)v0 << 0x38;                                   // 0x00610b64: dsll32 $a1, $v0, 0x18
    a1 = (int64_t)a1 >> 0x38;                                   // 0x00610b68: dsra32 $a1, $a1, 0x18
    if (a1 >= 0) goto label_0x610b94;                           // 0x00610b6c: bgez $a1, 0x610b94
    /* nop */                                                   // 0x00610b70: nop 
label_0x610b74:
    FPU_F2 = *(float*)(s3);  // Load float                      // 0x00610b74: lwc1 $f2, 0($s3)
    v0 = -1;                                                    // 0x00610b78: addiu $v0, $zero, -1
    FPU_F1 = *(float*)((s3) + 4);  // Load float                // 0x00610b7c: lwc1 $f1, 4($s3)
    FPU_F0 = *(float*)((s3) + 8);  // Load float                // 0x00610b80: lwc1 $f0, 8($s3)
    *(float*)(s0) = FPU_F2;  // Store float                     // 0x00610b84: swc1 $f2, 0($s0)
    *(float*)((s0) + 4) = FPU_F1;  // Store float               // 0x00610b88: swc1 $f1, 4($s0)
    goto label_0x610c14;                                        // 0x00610b8c: b 0x610c14
    *(float*)((s0) + 8) = FPU_F0;  // Store float               // 0x00610b90: swc1 $f0, 8($s0)
label_0x610b94:
    if (a0 != a1) goto label_0x610bb8;                          // 0x00610b94: bne $a0, $a1, 0x610bb8
    /* nop */                                                   // 0x00610b98: nop 
    FPU_F2 = *(float*)(s3);  // Load float                      // 0x00610b9c: lwc1 $f2, 0($s3)
    FPU_F1 = *(float*)((s3) + 4);  // Load float                // 0x00610ba0: lwc1 $f1, 4($s3)
    FPU_F0 = *(float*)((s3) + 8);  // Load float                // 0x00610ba4: lwc1 $f0, 8($s3)
    *(float*)(s0) = FPU_F2;  // Store float                     // 0x00610ba8: swc1 $f2, 0($s0)
    *(float*)((s0) + 4) = FPU_F1;  // Store float               // 0x00610bac: swc1 $f1, 4($s0)
    goto label_0x610c14;                                        // 0x00610bb0: b 0x610c14
    *(float*)((s0) + 8) = FPU_F0;  // Store float               // 0x00610bb4: swc1 $f0, 8($s0)
label_0x610bb8:
    func_00610300();  // 610300                                 // 0x00610bb8: jal 0x610300
    /* nop */                                                   // 0x00610bbc: nop 
    a0 = v0 & 0xff;                                             // 0x00610bc0: andi $a0, $v0, 0xff
    v0 = 0xff;                                                  // 0x00610bc4: addiu $v0, $zero, 0xff
    if (a0 != v0) goto label_0x610bf0;                          // 0x00610bc8: bne $a0, $v0, 0x610bf0
    v1 = a0 << 6;                                               // 0x00610bcc: sll $v1, $a0, 6
    FPU_F2 = *(float*)(s3);  // Load float                      // 0x00610bd0: lwc1 $f2, 0($s3)
    v0 = -1;                                                    // 0x00610bd4: addiu $v0, $zero, -1
    FPU_F1 = *(float*)((s3) + 4);  // Load float                // 0x00610bd8: lwc1 $f1, 4($s3)
    FPU_F0 = *(float*)((s3) + 8);  // Load float                // 0x00610bdc: lwc1 $f0, 8($s3)
    *(float*)(s0) = FPU_F2;  // Store float                     // 0x00610be0: swc1 $f2, 0($s0)
    *(float*)((s0) + 4) = FPU_F1;  // Store float               // 0x00610be4: swc1 $f1, 4($s0)
    goto label_0x610c14;                                        // 0x00610be8: b 0x610c14
    *(float*)((s0) + 8) = FPU_F0;  // Store float               // 0x00610bec: swc1 $f0, 8($s0)
label_0x610bf0:
    v0 = (int64_t)a0 << 0x38;                                   // 0x00610bf0: dsll32 $v0, $a0, 0x18
    v1 = v1 + s1;                                               // 0x00610bf4: addu $v1, $v1, $s1
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00610bf8: dsra32 $v0, $v0, 0x18
    FPU_F2 = *(float*)((v1) + 4);  // Load float                // 0x00610bfc: lwc1 $f2, 4($v1)
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x00610c00: lwc1 $f1, 8($v1)
    FPU_F0 = *(float*)((v1) + 0xc);  // Load float              // 0x00610c04: lwc1 $f0, 0xc($v1)
    *(float*)(s0) = FPU_F2;  // Store float                     // 0x00610c08: swc1 $f2, 0($s0)
    *(float*)((s0) + 4) = FPU_F1;  // Store float               // 0x00610c0c: swc1 $f1, 4($s0)
    *(float*)((s0) + 8) = FPU_F0;  // Store float               // 0x00610c10: swc1 $f0, 8($s0)
label_0x610c14:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00610c14: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00610c18: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00610c1c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00610c20: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00610c24: lq $s0, 0($sp)
    return;                                                     // 0x00610c28: jr $ra
    sp = sp + 0x50;                                             // 0x00610c2c: addiu $sp, $sp, 0x50
}