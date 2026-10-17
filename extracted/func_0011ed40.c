void func_0011ed40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0011ed40: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x0011ed44: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x0011ed48: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x0011ed4c: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0011ed50: sd $s2, 0x20($sp)
    s0 = a1;                                                    // 0x0011ed54: move $s0, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0011ed58: sd $ra, 0x30($sp)
    s2 = a2;                                                    // 0x0011ed5c: move $s2, $a2
    func_001104e8();  // 1104e8                                 // 0x0011ed60: jal 0x1104e8
    a1 = 0x8ca << 16;                                           // 0x0011ed64: lui $a1, 0x8ca
    v0 = (int64_t)v0 << 0x20;                                   // 0x0011ed68: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x0011ed6c: dsra32 $v0, $v0, 0
    if (s0 != 0) { *(uint32_t*)(s0) = v0; goto label_0x11ed78; }  // 0x0011ed70: bnezl $s0, 0x11ed78
    /* (delay slot executed only when the branch above is taken) */  // 0x0011ed74: sw $v0, 0($s0)
label_0x11ed78:
    if (s2 == 0) goto label_0x11edd0;                           // 0x0011ed78: beqz $s2, 0x11edd0
    v1 = 0x8ca << 16;                                           // 0x0011ed7c: lui $v1, 0x8ca
    a1 = 0x8ca << 16;                                           // 0x0011ed80: lui $a1, 0x8ca
    lo = (uint64_t)v0 * v1; hi = high32;                        // 0x0011ed84: multu $v0, $v1
    a2 = lo;                                                    // 0x0011ed88: mflo $a2
    v1 = hi;                                                    // 0x0011ed8c: mfhi $v1
    a2 = (int64_t)a2 << 0x20;                                   // 0x0011ed90: dsll32 $a2, $a2, 0
    v1 = (int64_t)v1 << 0x20;                                   // 0x0011ed94: dsll32 $v1, $v1, 0
    a2 = (uint64_t)a2 >> 0x20;                                  // 0x0011ed98: dsrl32 $a2, $a2, 0
    v1 = v1 | a2;                                               // 0x0011ed9c: or $v1, $v1, $a2
    v1 = s1 - v1;  // 64-bit                                    // 0x0011eda0: dsubu $v1, $s1, $v1
    v0 = v1 << 5;  // 64-bit                                    // 0x0011eda4: dsll $v0, $v1, 5
    v0 = v0 - v1;  // 64-bit                                    // 0x0011eda8: dsubu $v0, $v0, $v1
    a0 = v0 << 6;  // 64-bit                                    // 0x0011edac: dsll $a0, $v0, 6
    a0 = a0 - v0;  // 64-bit                                    // 0x0011edb0: dsubu $a0, $a0, $v0
    a0 = a0 << 3;  // 64-bit                                    // 0x0011edb4: dsll $a0, $a0, 3
    a0 = a0 + v1;  // 64-bit                                    // 0x0011edb8: daddu $a0, $a0, $v1
    func_001104e8();  // 1104e8                                 // 0x0011edbc: jal 0x1104e8
    a0 = a0 << 6;  // 64-bit                                    // 0x0011edc0: dsll $a0, $a0, 6
    v0 = (int64_t)v0 << 0x20;                                   // 0x0011edc4: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x0011edc8: dsra32 $v0, $v0, 0
    *(uint32_t*)(s2) = v0;                                      // 0x0011edcc: sw $v0, 0($s2)
label_0x11edd0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0011edd0: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0011edd4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0011edd8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0011eddc: ld $s0, 0($sp)
    return;                                                     // 0x0011ede0: jr $ra
    sp = sp + 0x40;                                             // 0x0011ede4: addiu $sp, $sp, 0x40
}