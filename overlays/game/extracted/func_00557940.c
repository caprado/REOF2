void func_00557940() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00557940: addiu $sp, $sp, -0x20
    a1 = 0x198;                                                 // 0x00557944: addiu $a1, $zero, 0x198
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00557948: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055794c: sq $s0, 0($sp)
    func_005c5e00();  // 5c5e00                                 // 0x00557950: jal 0x5c5e00
    s0 = a0;                                                    // 0x00557954: move $s0, $a0
    a1 = v0 & 0xff;                                             // 0x00557958: andi $a1, $v0, 0xff
    if (a1 != 0) goto label_0x55796c;                           // 0x0055795c: bnez $a1, 0x55796c
    v1 = a1 << 4;                                               // 0x00557960: sll $v1, $a1, 4
    goto label_0x5579a0;                                        // 0x00557964: b 0x5579a0
    v0 = 0;                                                     // 0x00557968: move $v0, $zero
label_0x55796c:
    v0 = 0x39 << 16;                                            // 0x0055796c: lui $v0, 0x39
    v1 = v1 - a1;                                               // 0x00557970: subu $v1, $v1, $a1
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x00557974: addiu $v0, $v0, 0x7b40
    v1 = v1 << 2;                                               // 0x00557978: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0055797c: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x00557980: lb $v0, 0($v0)
    if (v0 != 0) goto label_0x5579a0;                           // 0x00557984: bnez $v0, 0x5579a0
    v0 = 1;                                                     // 0x00557988: addiu $v0, $zero, 1
    func_005c5d10();  // 5c5d10                                 // 0x0055798c: jal 0x5c5d10
    a0 = s0;                                                    // 0x00557990: move $a0, $s0
    func_005c5f40();  // 5c5f40                                 // 0x00557994: jal 0x5c5f40
    a0 = s0;                                                    // 0x00557998: move $a0, $s0
    v0 = 0;                                                     // 0x0055799c: move $v0, $zero
label_0x5579a0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005579a0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005579a4: lq $s0, 0($sp)
    return;                                                     // 0x005579a8: jr $ra
    sp = sp + 0x20;                                             // 0x005579ac: addiu $sp, $sp, 0x20
}