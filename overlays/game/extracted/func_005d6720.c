void func_005d6720() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d6720: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005d6724: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d6728: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d672c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005d6730: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5d6768;                          // 0x005d6734: beq $a1, $v1, 0x5d6768
    s0 = a0;                                                    // 0x005d6738: move $s0, $a0
    if (a1 == 0) goto label_0x5d674c;                           // 0x005d673c: beqz $a1, 0x5d674c
    /* nop */                                                   // 0x005d6740: nop 
    goto label_0x5d6798;                                        // 0x005d6744: b 0x5d6798
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d6748: ld $ra, 0x10($sp)
label_0x5d674c:
    v0 = a1 + 1;                                                // 0x005d674c: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d6750: mtc1 $zero, $f12
    a1 = 0xf;                                                   // 0x005d6754: addiu $a1, $zero, 0xf
    func_005d9db0();  // 5d9db0                                 // 0x005d6758: jal 0x5d9db0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005d675c: sb $v0, 0xa($s0)
    goto label_0x5d6794;                                        // 0x005d6760: b 0x5d6794
    /* nop */                                                   // 0x005d6764: nop 
label_0x5d6768:
    v0 = 0x3f80 << 16;                                          // 0x005d6768: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005d676c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005d6770: jal 0x55eb00
    /* nop */                                                   // 0x005d6774: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005d6778: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005d677c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5d6794;                           // 0x005d6780: blez $v1, 0x5d6794
    a0 = s0;                                                    // 0x005d6784: move $a0, $s0
    a1 = 1;                                                     // 0x005d6788: addiu $a1, $zero, 1
    func_005d9860();  // 5d9860                                 // 0x005d678c: jal 0x5d9860
    a2 = 5;                                                     // 0x005d6790: addiu $a2, $zero, 5
label_0x5d6794:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d6794: ld $ra, 0x10($sp)
label_0x5d6798:
    s0 = *(vec128_t*)(sp);                                      // 0x005d6798: lq $s0, 0($sp)
    return;                                                     // 0x005d679c: jr $ra
    sp = sp + 0x20;                                             // 0x005d67a0: addiu $sp, $sp, 0x20
}