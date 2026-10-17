void func_005fac20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005fac20: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005fac24: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005fac28: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005fac2c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005fac30: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5fac68;                          // 0x005fac34: beq $a1, $v1, 0x5fac68
    s0 = a0;                                                    // 0x005fac38: move $s0, $a0
    if (a1 == 0) goto label_0x5fac4c;                           // 0x005fac3c: beqz $a1, 0x5fac4c
    /* nop */                                                   // 0x005fac40: nop 
    goto label_0x5fac94;                                        // 0x005fac44: b 0x5fac94
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fac48: ld $ra, 0x10($sp)
label_0x5fac4c:
    v0 = a1 + 1;                                                // 0x005fac4c: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005fac50: mtc1 $zero, $f12
    a1 = 0x22;                                                  // 0x005fac54: addiu $a1, $zero, 0x22
    func_005fea40();  // 5fea40                                 // 0x005fac58: jal 0x5fea40
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005fac5c: sb $v0, 0xa($s0)
    goto label_0x5fac90;                                        // 0x005fac60: b 0x5fac90
    /* nop */                                                   // 0x005fac64: nop 
label_0x5fac68:
    v0 = 0x3f80 << 16;                                          // 0x005fac68: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005fac6c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005fac70: jal 0x55eb00
    /* nop */                                                   // 0x005fac74: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005fac78: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005fac7c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5fac90;                           // 0x005fac80: blez $v1, 0x5fac90
    a0 = s0;                                                    // 0x005fac84: move $a0, $s0
    func_005fc8d0();  // 5fc8d0                                 // 0x005fac88: jal 0x5fc8d0
    /* nop */                                                   // 0x005fac8c: nop 
label_0x5fac90:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fac90: ld $ra, 0x10($sp)
label_0x5fac94:
    s0 = *(vec128_t*)(sp);                                      // 0x005fac94: lq $s0, 0($sp)
    return;                                                     // 0x005fac98: jr $ra
    sp = sp + 0x20;                                             // 0x005fac9c: addiu $sp, $sp, 0x20
}