void func_00713a40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00713a40: addiu $sp, $sp, -0x20
    at = 0x49 << 16;                                            // 0x00713a44: lui $at, 0x49
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00713a48: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00713a4c: sq $s0, 0($sp)
    v1 = g_00490034;  // Global at 0x00490034                   // 0x00713a50: lw $v1, 0x34($at)
    v1 = v1 & 0x8000;                                           // 0x00713a54: andi $v1, $v1, 0x8000
    if (v1 == 0) goto label_0x713aa8;                           // 0x00713a58: beqz $v1, 0x713aa8
    s0 = a0;                                                    // 0x00713a5c: move $s0, $a0
    a0 = 0;                                                     // 0x00713a60: move $a0, $zero
    func_001b8250();  // 1b8250                                 // 0x00713a64: jal 0x1b8250
    a1 = 0x29;                                                  // 0x00713a68: addiu $a1, $zero, 0x29
    at = 0x49 << 16;                                            // 0x00713a6c: lui $at, 0x49
    v1 = g_0048fe7c;  // Global at 0x0048fe7c                   // 0x00713a70: lw $v1, -0x184($at)
    v0 = v1 & 0x800;                                            // 0x00713a74: andi $v0, $v1, 0x800
    if (v0 != 0) goto label_0x713aa0;                           // 0x00713a78: bnez $v0, 0x713aa0
    a0 = s0;                                                    // 0x00713a7c: move $a0, $s0
    v0 = v1 | 0x800;                                            // 0x00713a80: ori $v0, $v1, 0x800
    at = 0x49 << 16;                                            // 0x00713a84: lui $at, 0x49
    a0 = 0x21;                                                  // 0x00713a88: addiu $a0, $zero, 0x21
    g_0048fe7c = v0;  // Global at 0x0048fe7c                   // 0x00713a8c: sw $v0, -0x184($at)
    a1 = 0x3c;                                                  // 0x00713a90: addiu $a1, $zero, 0x3c
    func_00543120();  // 543120                                 // 0x00713a94: jal 0x543120
    a2 = 1;                                                     // 0x00713a98: addiu $a2, $zero, 1
    a0 = s0;                                                    // 0x00713a9c: move $a0, $s0
label_0x713aa0:
    func_00545800();  // 545800                                 // 0x00713aa0: jal 0x545800
    /* nop */                                                   // 0x00713aa4: nop 
label_0x713aa8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00713aa8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00713aac: lq $s0, 0($sp)
    return;                                                     // 0x00713ab0: jr $ra
    sp = sp + 0x20;                                             // 0x00713ab4: addiu $sp, $sp, 0x20
}