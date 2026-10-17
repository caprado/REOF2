void func_0015b740() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a1;                                                    // 0x0015b740: move $v0, $a1
    a1 = a2;                                                    // 0x0015b744: move $a1, $a2
    lo = (uint64_t)a0 * v0; hi = high32;                        // 0x0015b748: mult $a0, $v0
    sp = sp + -0x10;                                            // 0x0015b74c: addiu $sp, $sp, -0x10
    a0 = a0 ^ v0;                                               // 0x0015b750: xor $a0, $a0, $v0
    *(uint64_t*)(sp) = ra;                                      // 0x0015b754: sd $ra, 0($sp)
    a0 = (a0 < 0) ? 1 : 0;                                      // 0x0015b758: slti $a0, $a0, 0
    a3 = lo;                                                    // 0x0015b75c: mflo $a3
    v1 = hi;                                                    // 0x0015b760: mfhi $v1
    a3 = (int64_t)a3 << 0x20;                                   // 0x0015b764: dsll32 $a3, $a3, 0
    v1 = (int64_t)v1 << 0x20;                                   // 0x0015b768: dsll32 $v1, $v1, 0
    a3 = (uint64_t)a3 >> 0x20;                                  // 0x0015b76c: dsrl32 $a3, $a3, 0
    if (a2 != 0) goto label_0x15b790;                           // 0x0015b770: bnez $a2, 0x15b790
    v1 = v1 | a3;                                               // 0x0015b774: or $v1, $v1, $a3
    v0 = 0x7fff << 16;                                          // 0x0015b778: lui $v0, 0x7fff
    v1 = 0x8000 << 16;                                          // 0x0015b77c: lui $v1, 0x8000
    v0 = 0x7fffffff;  // v0 | 0xffff                            // 0x0015b780: ori $v0, $v0, 0xffff
    goto label_0x15b7a0;                                        // 0x0015b784: b 0x15b7a0
    if (a0 != 0) v0 = v1;                                       // 0x0015b788: movn $v0, $v1, $a0
    /* nop */                                                   // 0x0015b78c: nop 
label_0x15b790:
    func_0010f7c0();  // 10f7c0                                 // 0x0015b790: jal 0x10f7c0
    a0 = v1;                                                    // 0x0015b794: move $a0, $v1
    v0 = (int64_t)v0 << 0x20;                                   // 0x0015b798: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x0015b79c: dsra32 $v0, $v0, 0
label_0x15b7a0:
    ra = *(int64_t*)(sp);                                       // 0x0015b7a0: ld $ra, 0($sp)
    return;                                                     // 0x0015b7a4: jr $ra
    sp = sp + 0x10;                                             // 0x0015b7a8: addiu $sp, $sp, 0x10
}