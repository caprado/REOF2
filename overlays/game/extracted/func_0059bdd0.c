void func_0059bdd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0059bdd0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0059bdd4: sd $ra, 0($sp)
    v0 = *(uint8_t*)((a1) + 2);                                 // 0x0059bdd8: lbu $v0, 2($a1)
    if (v0 == 0) goto label_0x59bdec;                           // 0x0059bddc: beqz $v0, 0x59bdec
    v0 = 1;                                                     // 0x0059bde0: addiu $v0, $zero, 1
    goto label_0x59be04;                                        // 0x0059bde4: b 0x59be04
    ra = *(int64_t*)(sp);                                       // 0x0059bde8: ld $ra, 0($sp)
label_0x59bdec:
    v0 = *(int32_t*)((a0) + 0x40);                              // 0x0059bdec: lw $v0, 0x40($a0)
    a0 = a1;                                                    // 0x0059bdf0: move $a0, $a1
    func_0068c1f0();  // 68c1f0                                 // 0x0059bdf4: jal 0x68c1f0
    a1 = *(uint8_t*)((v0) + 0x240);                             // 0x0059bdf8: lbu $a1, 0x240($v0)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x0059bdfc: sltu $v0, $zero, $v0
    ra = *(int64_t*)(sp);                                       // 0x0059be00: ld $ra, 0($sp)
label_0x59be04:
    return;                                                     // 0x0059be04: jr $ra
    sp = sp + 0x10;                                             // 0x0059be08: addiu $sp, $sp, 0x10
}