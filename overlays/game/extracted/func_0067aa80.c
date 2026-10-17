void func_0067aa80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067aa80: addiu $sp, $sp, -0x20
    v0 = 0x3f80 << 16;                                          // 0x0067aa84: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067aa88: sd $ra, 0x10($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067aa8c: mtc1 $v0, $f12
    *(vec128_t*)(sp) = s0;                                      // 0x0067aa90: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0067aa94: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x0067aa98: move $s0, $a0
    v0 = v1 & 0xffdf;                                           // 0x0067aa9c: andi $v0, $v1, 0xffdf
    func_0055eb00();  // 55eb00                                 // 0x0067aaa0: jal 0x55eb00
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x0067aaa4: sh $v0, 0x546($a0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x0067aaa8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0067aaac: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x67aad4;                           // 0x0067aab0: blez $v1, 0x67aad4
    a0 = s0;                                                    // 0x0067aab4: move $a0, $s0
    a1 = 1;                                                     // 0x0067aab8: addiu $a1, $zero, 1
    func_00685980();  // 685980                                 // 0x0067aabc: jal 0x685980
    a2 = 0x24;                                                  // 0x0067aac0: addiu $a2, $zero, 0x24
    a0 = *(int32_t*)((s0) + 0xcb0);                             // 0x0067aac4: lw $a0, 0xcb0($s0)
    v1 = -0x2001;                                               // 0x0067aac8: addiu $v1, $zero, -0x2001
    v1 = a0 & v1;                                               // 0x0067aacc: and $v1, $a0, $v1
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x0067aad0: sw $v1, 0xcb0($s0)
label_0x67aad4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067aad4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067aad8: lq $s0, 0($sp)
    return;                                                     // 0x0067aadc: jr $ra
    sp = sp + 0x20;                                             // 0x0067aae0: addiu $sp, $sp, 0x20
}