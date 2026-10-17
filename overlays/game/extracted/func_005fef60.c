void func_005fef60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005fef60: addiu $sp, $sp, -0x20
    v0 = 4;                                                     // 0x005fef64: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005fef68: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005fef6c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x005fef70: lbu $v1, 8($a0)
    if (v1 != v0) goto label_0x5fefbc;                          // 0x005fef74: bne $v1, $v0, 0x5fefbc
    s0 = a0;                                                    // 0x005fef78: move $s0, $a0
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005fef7c: lbu $v1, 9($s0)
    v0 = 3;                                                     // 0x005fef80: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x5fefa4;                          // 0x005fef84: bne $v1, $v0, 0x5fefa4
    /* nop */                                                   // 0x005fef88: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005fef8c: mtc1 $zero, $f12
    a1 = 0x2c;                                                  // 0x005fef90: addiu $a1, $zero, 0x2c
    func_0057cc60();  // 57cc60                                 // 0x005fef94: jal 0x57cc60
    FPU_F13 = FPU_F12;                                          // 0x005fef98: mov.s $f13, $f12
    goto label_0x5fefd0;                                        // 0x005fef9c: b 0x5fefd0
    a0 = s0;                                                    // 0x005fefa0: move $a0, $s0
label_0x5fefa4:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005fefa4: mtc1 $zero, $f12
    a1 = 0x30;                                                  // 0x005fefa8: addiu $a1, $zero, 0x30
    func_0057cc60();  // 57cc60                                 // 0x005fefac: jal 0x57cc60
    FPU_F13 = FPU_F12;                                          // 0x005fefb0: mov.s $f13, $f12
    goto label_0x5fefcc;                                        // 0x005fefb4: b 0x5fefcc
    /* nop */                                                   // 0x005fefb8: nop 
label_0x5fefbc:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005fefbc: mtc1 $zero, $f12
    a1 = 0;                                                     // 0x005fefc0: move $a1, $zero
    func_0057cc60();  // 57cc60                                 // 0x005fefc4: jal 0x57cc60
    FPU_F13 = FPU_F12;                                          // 0x005fefc8: mov.s $f13, $f12
label_0x5fefcc:
    a0 = s0;                                                    // 0x005fefcc: move $a0, $s0
label_0x5fefd0:
    func_0055efb0();  // 55efb0                                 // 0x005fefd0: jal 0x55efb0
    /* nop */                                                   // 0x005fefd4: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fefd8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005fefdc: lq $s0, 0($sp)
    return;                                                     // 0x005fefe0: jr $ra
    sp = sp + 0x20;                                             // 0x005fefe4: addiu $sp, $sp, 0x20
}