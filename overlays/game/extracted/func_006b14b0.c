void func_006b14b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b14b0: addiu $sp, $sp, -0x20
    v1 = (int64_t)a1 << 0x38;                                   // 0x006b14b4: dsll32 $v1, $a1, 0x18
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b14b8: sd $ra, 0x10($sp)
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006b14bc: dsra32 $v1, $v1, 0x18
    *(vec128_t*)(sp) = s0;                                      // 0x006b14c0: sq $s0, 0($sp)
    v0 = 4;                                                     // 0x006b14c4: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x6b14e4;                          // 0x006b14c8: beq $v1, $v0, 0x6b14e4
    s0 = a0;                                                    // 0x006b14cc: move $s0, $a0
    v0 = 1;                                                     // 0x006b14d0: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6b14e4;                          // 0x006b14d4: beq $v1, $v0, 0x6b14e4
    /* nop */                                                   // 0x006b14d8: nop 
    goto label_0x6b14fc;                                        // 0x006b14dc: b 0x6b14fc
    /* nop */                                                   // 0x006b14e0: nop 
label_0x6b14e4:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006b14e4: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006b14e8: move $a0, $s0
    func_006b12f0();  // 6b12f0                                 // 0x006b14ec: jal 0x6b12f0
    a1 = 1;                                                     // 0x006b14f0: addiu $a1, $zero, 1
    goto label_0x6b150c;                                        // 0x006b14f4: b 0x6b150c
    a0 = s0;                                                    // 0x006b14f8: move $a0, $s0
label_0x6b14fc:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006b14fc: mtc1 $zero, $f12
    func_006b12f0();  // 6b12f0                                 // 0x006b1500: jal 0x6b12f0
    a1 = 0;                                                     // 0x006b1504: move $a1, $zero
    a0 = s0;                                                    // 0x006b1508: move $a0, $s0
label_0x6b150c:
    func_0055efb0();  // 55efb0                                 // 0x006b150c: jal 0x55efb0
    /* nop */                                                   // 0x006b1510: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b1514: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b1518: lq $s0, 0($sp)
    return;                                                     // 0x006b151c: jr $ra
    sp = sp + 0x20;                                             // 0x006b1520: addiu $sp, $sp, 0x20
}