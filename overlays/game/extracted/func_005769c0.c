void func_005769c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005769c0: addiu $sp, $sp, -0x30
    v1 = 0x3a;                                                  // 0x005769c4: addiu $v1, $zero, 0x3a
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005769c8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005769cc: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005769d0: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x005769d4: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x212);                            // 0x005769d8: lhu $a0, 0x212($a0)
    if (a0 == v1) goto label_0x576a94;                          // 0x005769dc: beq $a0, $v1, 0x576a94
    FPU_F20 = FPU_F12;                                          // 0x005769e0: mov.s $f20, $f12
    v1 = 8;                                                     // 0x005769e4: addiu $v1, $zero, 8
    if (a0 == v1) goto label_0x576a94;                          // 0x005769e8: beq $a0, $v1, 0x576a94
    v1 = 0x37;                                                  // 0x005769ec: addiu $v1, $zero, 0x37
    if (a0 == v1) goto label_0x576a58;                          // 0x005769f0: beq $a0, $v1, 0x576a58
    /* nop */                                                   // 0x005769f4: nop 
    v1 = 5;                                                     // 0x005769f8: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x576a58;                          // 0x005769fc: beq $a0, $v1, 0x576a58
    v1 = 0x34;                                                  // 0x00576a00: addiu $v1, $zero, 0x34
    if (a0 == v1) goto label_0x576a20;                          // 0x00576a04: beq $a0, $v1, 0x576a20
    /* nop */                                                   // 0x00576a08: nop 
    v1 = 2;                                                     // 0x00576a0c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x576a20;                          // 0x00576a10: beq $a0, $v1, 0x576a20
    /* nop */                                                   // 0x00576a14: nop 
    goto label_0x576b00;                                        // 0x00576a18: b 0x576b00
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00576a1c: ld $ra, 0x20($sp)
label_0x576a20:
    a0 = 0x32;                                                  // 0x00576a20: addiu $a0, $zero, 0x32
    a1 = s0;                                                    // 0x00576a24: move $a1, $s0
    a2 = 2;                                                     // 0x00576a28: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x00576a2c: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x00576a30: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00576a34: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00576a38: move $a1, $s0
    a0 = 0x32;                                                  // 0x00576a3c: addiu $a0, $zero, 0x32
    FPU_F12 = FPU_F20;                                          // 0x00576a40: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00576a44: move $a2, $zero
    func_0056b030();  // 56b030                                 // 0x00576a48: jal 0x56b030
    a3 = 0x7a;                                                  // 0x00576a4c: addiu $a3, $zero, 0x7a
    goto label_0x576afc;                                        // 0x00576a50: b 0x576afc
    /* nop */                                                   // 0x00576a54: nop 
label_0x576a58:
    a0 = 0x4e;                                                  // 0x00576a58: addiu $a0, $zero, 0x4e
    a1 = s0;                                                    // 0x00576a5c: move $a1, $s0
    a2 = 1;                                                     // 0x00576a60: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x00576a64: move $a3, $zero
    t0 = 0;                                                     // 0x00576a68: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x00576a6c: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00576a70: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00576a74: move $a1, $s0
    a0 = 0x4e;                                                  // 0x00576a78: addiu $a0, $zero, 0x4e
    FPU_F12 = FPU_F20;                                          // 0x00576a7c: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00576a80: move $a2, $zero
    func_0056b030();  // 56b030                                 // 0x00576a84: jal 0x56b030
    a3 = 0x7a;                                                  // 0x00576a88: addiu $a3, $zero, 0x7a
    goto label_0x576afc;                                        // 0x00576a8c: b 0x576afc
    /* nop */                                                   // 0x00576a90: nop 
label_0x576a94:
    a0 = 0x4e;                                                  // 0x00576a94: addiu $a0, $zero, 0x4e
    a1 = s0;                                                    // 0x00576a98: move $a1, $s0
    a2 = 0;                                                     // 0x00576a9c: move $a2, $zero
    a3 = 0xf;                                                   // 0x00576aa0: addiu $a3, $zero, 0xf
    t0 = 1;                                                     // 0x00576aa4: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00576aa8: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00576aac: mov.s $f12, $f20
    a0 = 0x78;                                                  // 0x00576ab0: addiu $a0, $zero, 0x78
    a1 = s0;                                                    // 0x00576ab4: move $a1, $s0
    a2 = 0;                                                     // 0x00576ab8: move $a2, $zero
    a3 = 0xf;                                                   // 0x00576abc: addiu $a3, $zero, 0xf
    t0 = 1;                                                     // 0x00576ac0: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00576ac4: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00576ac8: mov.s $f12, $f20
    a0 = 0x4e;                                                  // 0x00576acc: addiu $a0, $zero, 0x4e
    a1 = s0;                                                    // 0x00576ad0: move $a1, $s0
    a2 = 2;                                                     // 0x00576ad4: addiu $a2, $zero, 2
    a3 = 1;                                                     // 0x00576ad8: addiu $a3, $zero, 1
    func_0056acb0();  // 56acb0                                 // 0x00576adc: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00576ae0: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00576ae4: move $a1, $s0
    a0 = 0x78;                                                  // 0x00576ae8: addiu $a0, $zero, 0x78
    FPU_F12 = FPU_F20;                                          // 0x00576aec: mov.s $f12, $f20
    a2 = 2;                                                     // 0x00576af0: addiu $a2, $zero, 2
    func_0056acb0();  // 56acb0                                 // 0x00576af4: jal 0x56acb0
    a3 = 1;                                                     // 0x00576af8: addiu $a3, $zero, 1
label_0x576afc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00576afc: ld $ra, 0x20($sp)
label_0x576b00:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00576b00: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00576b04: lq $s0, 0x10($sp)
    return;                                                     // 0x00576b08: jr $ra
    sp = sp + 0x30;                                             // 0x00576b0c: addiu $sp, $sp, 0x30
}