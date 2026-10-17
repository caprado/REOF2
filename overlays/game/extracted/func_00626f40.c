void func_00626f40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00626f40: addiu $sp, $sp, -0x30
    a0 = (int64_t)a0 << 0x30;                                   // 0x00626f44: dsll32 $a0, $a0, 0x10
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00626f48: sd $ra, 0x20($sp)
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00626f4c: dsra32 $a0, $a0, 0x10
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00626f50: sq $s1, 0x10($sp)
    func_00345a60();  // 345a60                                 // 0x00626f54: jal 0x345a60
    *(vec128_t*)(sp) = s0;                                      // 0x00626f58: sq $s0, 0($sp)
    s0 = (int64_t)v0 << 0x30;                                   // 0x00626f5c: dsll32 $s0, $v0, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x00626f60: dsra32 $s0, $s0, 0x10
    v0 = -1;                                                    // 0x00626f64: addiu $v0, $zero, -1
    if (s0 == v0) goto label_0x626f98;                          // 0x00626f68: beq $s0, $v0, 0x626f98
    a0 = 0;                                                     // 0x00626f6c: move $a0, $zero
    a1 = 0;                                                     // 0x00626f70: move $a1, $zero
    func_006266c0();  // 6266c0                                 // 0x00626f74: jal 0x6266c0
    a2 = 1;                                                     // 0x00626f78: addiu $a2, $zero, 1
    if (v0 == 0) goto label_0x626f90;                           // 0x00626f7c: beqz $v0, 0x626f90
    s1 = v0;                                                    // 0x00626f80: move $s1, $v0
    a1 = s0;                                                    // 0x00626f84: move $a1, $s0
    func_00627ac0();  // 627ac0                                 // 0x00626f88: jal 0x627ac0
    a0 = s1;                                                    // 0x00626f8c: move $a0, $s1
label_0x626f90:
    goto label_0x626f9c;                                        // 0x00626f90: b 0x626f9c
    v0 = s1;                                                    // 0x00626f94: move $v0, $s1
label_0x626f98:
    v0 = 0;                                                     // 0x00626f98: move $v0, $zero
label_0x626f9c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00626f9c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00626fa0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00626fa4: lq $s0, 0($sp)
    return;                                                     // 0x00626fa8: jr $ra
    sp = sp + 0x30;                                             // 0x00626fac: addiu $sp, $sp, 0x30
}