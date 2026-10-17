void func_0066bdd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = 0;                                                     // 0x0066bdd0: move $a3, $zero
    a2 = 0xff00 << 16;                                          // 0x0066bdd4: lui $a2, 0xff00
    goto label_0x66bdfc;                                        // 0x0066bdd8: b 0x66bdfc
    v1 = 1;                                                     // 0x0066bddc: addiu $v1, $zero, 1
label_0x66bde0:
    v0 = *(int32_t*)(a0);                                       // 0x0066bde0: lw $v0, 0($a0)
    a3 = a3 + 1;                                                // 0x0066bde4: addiu $a3, $a3, 1
    v0 = v0 & a2;                                               // 0x0066bde8: and $v0, $v0, $a2
    v0 = (unsigned)v0 >> 0x18;                                  // 0x0066bdec: srl $v0, $v0, 0x18
    v0 = v1 << v0;                                              // 0x0066bdf0: sllv $v0, $v1, $v0
    v0 = v0 << 2;                                               // 0x0066bdf4: sll $v0, $v0, 2
    a0 = a0 + v0;                                               // 0x0066bdf8: addu $a0, $a0, $v0
label_0x66bdfc:
    v0 = ((unsigned)a3 < (unsigned)a1) ? 1 : 0;                 // 0x0066bdfc: sltu $v0, $a3, $a1
    if (v0 != 0) goto label_0x66bde0;                           // 0x0066be00: bnez $v0, 0x66bde0
    v0 = a0;                                                    // 0x0066be04: move $v0, $a0
    return;                                                     // 0x0066be08: jr $ra
}