void func_00569b70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00569b70: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00569b74: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00569b78: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00569b7c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00569b80: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x569be0;                          // 0x00569b84: beq $a1, $v1, 0x569be0
    s0 = a0;                                                    // 0x00569b88: move $s0, $a0
    if (a1 == 0) goto label_0x569b9c;                           // 0x00569b8c: beqz $a1, 0x569b9c
    /* nop */                                                   // 0x00569b90: nop 
    goto label_0x569c5c;                                        // 0x00569b94: b 0x569c5c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00569b98: ld $ra, 0x10($sp)
label_0x569b9c:
    v0 = a1 + 1;                                                // 0x00569b9c: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00569ba0: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x00569ba4: lbu $v0, 0xb($s0)
    v0 = v0 & 1;                                                // 0x00569ba8: andi $v0, $v0, 1
    func_0056a560();  // 56a560                                 // 0x00569bac: jal 0x56a560
    a1 = v0 + 0x96;                                             // 0x00569bb0: addiu $a1, $v0, 0x96
    v0 = 0x42c8 << 16;                                          // 0x00569bb4: lui $v0, 0x42c8
    a0 = s0;                                                    // 0x00569bb8: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00569bbc: mtc1 $v0, $f12
    a1 = 0;                                                     // 0x00569bc0: move $a1, $zero
    FPU_F1 = *(float*)((s0) + 0x1e8);  // Load float            // 0x00569bc4: lwc1 $f1, 0x1e8($s0)
    v0 = 0x4080 << 16;                                          // 0x00569bc8: lui $v0, 0x4080
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00569bcc: mtc1 $v0, $f0
    func_0056a5d0();  // 56a5d0                                 // 0x00569bd0: jal 0x56a5d0
    FPU_F13 = FPU_F0 + FPU_F1;                                  // 0x00569bd4: add.s $f13, $f0, $f1
    goto label_0x569c58;                                        // 0x00569bd8: b 0x569c58
    /* nop */                                                   // 0x00569bdc: nop 
label_0x569be0:
    v0 = 0x3f80 << 16;                                          // 0x00569be0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00569be4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00569be8: jal 0x55eb00
    /* nop */                                                   // 0x00569bec: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x00569bf0: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00569bf4: dsra32 $v0, $v0, 0x18
    if (v0 <= 0) goto label_0x569c0c;                           // 0x00569bf8: blez $v0, 0x569c0c
    a0 = s0;                                                    // 0x00569bfc: move $a0, $s0
    a1 = 1;                                                     // 0x00569c00: addiu $a1, $zero, 1
    func_0056a330();  // 56a330                                 // 0x00569c04: jal 0x56a330
    a2 = 0;                                                     // 0x00569c08: move $a2, $zero
label_0x569c0c:
    v0 = 0x42c8 << 16;                                          // 0x00569c0c: lui $v0, 0x42c8
    a0 = s0;                                                    // 0x00569c10: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00569c14: mtc1 $v0, $f12
    a1 = 1;                                                     // 0x00569c18: addiu $a1, $zero, 1
    FPU_F1 = *(float*)((s0) + 0x1e8);  // Load float            // 0x00569c1c: lwc1 $f1, 0x1e8($s0)
    v0 = 0x4080 << 16;                                          // 0x00569c20: lui $v0, 0x4080
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00569c24: mtc1 $v0, $f0
    func_0056a5d0();  // 56a5d0                                 // 0x00569c28: jal 0x56a5d0
    FPU_F13 = FPU_F0 + FPU_F1;                                  // 0x00569c2c: add.s $f13, $f0, $f1
    v0 = 0x3f80 << 16;                                          // 0x00569c30: lui $v0, 0x3f80
    v1 = *(int32_t*)((s0) + 0x34);                              // 0x00569c34: lw $v1, 0x34($s0)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00569c38: mtc1 $v0, $f12
    v0 = 0x3f40 << 16;                                          // 0x00569c3c: lui $v0, 0x3f40
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00569c40: mtc1 $v0, $f13
    /* nop */                                                   // 0x00569c44: nop 
    FPU_F14 = FPU_F12;                                          // 0x00569c48: mov.s $f14, $f12
    v0 = *(int32_t*)((v1) + 0x830);                             // 0x00569c4c: lw $v0, 0x830($v1)
    func_0018fd90();  // 18fd90                                 // 0x00569c50: jal 0x18fd90
    a0 = v0 + 0x40;                                             // 0x00569c54: addiu $a0, $v0, 0x40
label_0x569c58:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00569c58: ld $ra, 0x10($sp)
label_0x569c5c:
    s0 = *(vec128_t*)(sp);                                      // 0x00569c5c: lq $s0, 0($sp)
    return;                                                     // 0x00569c60: jr $ra
    sp = sp + 0x20;                                             // 0x00569c64: addiu $sp, $sp, 0x20
}