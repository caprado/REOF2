void func_005daaa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005daaa0: addiu $sp, $sp, -0x30
    v1 = 0x132;                                                 // 0x005daaa4: addiu $v1, $zero, 0x132
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005daaa8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005daaac: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005daab0: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x005daab4: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x1f2);                            // 0x005daab8: lhu $a0, 0x1f2($a0)
    if (a0 == v1) goto label_0x5dab44;                          // 0x005daabc: beq $a0, $v1, 0x5dab44
    FPU_F20 = FPU_F12;                                          // 0x005daac0: mov.s $f20, $f12
    v1 = 0xf0;                                                  // 0x005daac4: addiu $v1, $zero, 0xf0
    if (a0 == v1) goto label_0x5daaf8;                          // 0x005daac8: beq $a0, $v1, 0x5daaf8
    v1 = 0x65;                                                  // 0x005daacc: addiu $v1, $zero, 0x65
    if (a0 == v1) goto label_0x5daae0;                          // 0x005daad0: beq $a0, $v1, 0x5daae0
    a1 = s0;                                                    // 0x005daad4: move $a1, $s0
    goto label_0x5dab8c;                                        // 0x005daad8: b 0x5dab8c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005daadc: ld $ra, 0x20($sp)
label_0x5daae0:
    a0 = 0x1c;                                                  // 0x005daae0: addiu $a0, $zero, 0x1c
    a2 = 0;                                                     // 0x005daae4: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005daae8: jal 0x57d7b0
    a3 = 2;                                                     // 0x005daaec: addiu $a3, $zero, 2
    goto label_0x5dab88;                                        // 0x005daaf0: b 0x5dab88
    /* nop */                                                   // 0x005daaf4: nop 
label_0x5daaf8:
    a0 = 0x1e;                                                  // 0x005daaf8: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x005daafc: move $a1, $s0
    a2 = 2;                                                     // 0x005dab00: addiu $a2, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x005dab04: jal 0x57d7b0
    a3 = 0;                                                     // 0x005dab08: move $a3, $zero
    a0 = 0x60;                                                  // 0x005dab0c: addiu $a0, $zero, 0x60
    a1 = s0;                                                    // 0x005dab10: move $a1, $s0
    a2 = 4;                                                     // 0x005dab14: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x005dab18: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005dab1c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005dab20: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005dab24: move $a1, $s0
    a0 = 0x96;                                                  // 0x005dab28: addiu $a0, $zero, 0x96
    FPU_F12 = FPU_F20;                                          // 0x005dab2c: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005dab30: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005dab34: jal 0x57d7b0
    a3 = 2;                                                     // 0x005dab38: addiu $a3, $zero, 2
    goto label_0x5dab88;                                        // 0x005dab3c: b 0x5dab88
    /* nop */                                                   // 0x005dab40: nop 
label_0x5dab44:
    a0 = 8;                                                     // 0x005dab44: addiu $a0, $zero, 8
    a1 = s0;                                                    // 0x005dab48: move $a1, $s0
    a2 = 2;                                                     // 0x005dab4c: addiu $a2, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x005dab50: jal 0x57d7b0
    a3 = 0;                                                     // 0x005dab54: move $a3, $zero
    a0 = 0x5e;                                                  // 0x005dab58: addiu $a0, $zero, 0x5e
    a1 = s0;                                                    // 0x005dab5c: move $a1, $s0
    a2 = 2;                                                     // 0x005dab60: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x005dab64: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005dab68: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005dab6c: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005dab70: move $a1, $s0
    a0 = 0xa8;                                                  // 0x005dab74: addiu $a0, $zero, 0xa8
    FPU_F12 = FPU_F20;                                          // 0x005dab78: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005dab7c: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005dab80: jal 0x57d7b0
    a3 = 2;                                                     // 0x005dab84: addiu $a3, $zero, 2
label_0x5dab88:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005dab88: ld $ra, 0x20($sp)
label_0x5dab8c:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005dab8c: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005dab90: lq $s0, 0x10($sp)
    return;                                                     // 0x005dab94: jr $ra
    sp = sp + 0x30;                                             // 0x005dab98: addiu $sp, $sp, 0x30
}