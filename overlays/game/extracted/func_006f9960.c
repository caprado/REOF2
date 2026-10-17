void func_006f9960() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f9960: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f9964: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f9968: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xfd1);                             // 0x006f996c: lbu $a1, 0xfd1($a0)
    s0 = a0;                                                    // 0x006f9970: move $s0, $a0
    func_00660c70();  // 660c70                                 // 0x006f9974: jal 0x660c70
    a0 = 1;                                                     // 0x006f9978: addiu $a0, $zero, 1
    if (v0 == 0) goto label_0x6f998c;                           // 0x006f997c: beqz $v0, 0x6f998c
    a0 = s0;                                                    // 0x006f9980: move $a0, $s0
    func_00663d10();  // 663d10                                 // 0x006f9984: jal 0x663d10
    a1 = 3;                                                     // 0x006f9988: addiu $a1, $zero, 3
label_0x6f998c:
    *(uint8_t*)((s0) + 0x103e) = 0;                             // 0x006f998c: sb $zero, 0x103e($s0)
    v1 = 0xf7ff << 16;                                          // 0x006f9990: lui $v1, 0xf7ff
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x006f9994: lw $a0, 0xbb8($s0)
    v1 = 0xf7ffffff;  // v1 | 0xffff                            // 0x006f9998: ori $v1, $v1, 0xffff
    v1 = a0 & v1;                                               // 0x006f999c: and $v1, $a0, $v1
    *(uint32_t*)((s0) + 0xbb8) = v1;                            // 0x006f99a0: sw $v1, 0xbb8($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f99a4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f99a8: lq $s0, 0($sp)
    return;                                                     // 0x006f99ac: jr $ra
    sp = sp + 0x20;                                             // 0x006f99b0: addiu $sp, $sp, 0x20
}