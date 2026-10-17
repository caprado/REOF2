void func_005c3bb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c3bb0: addiu $sp, $sp, -0x20
    a1 = 0x5f << 16;                                            // 0x005c3bb4: lui $a1, 0x5f
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c3bb8: sd $ra, 0x10($sp)
    v1 = a0 << 3;                                               // 0x005c3bbc: sll $v1, $a0, 3
    *(vec128_t*)(sp) = s0;                                      // 0x005c3bc0: sq $s0, 0($sp)
    a1 = 0x005eb3b0;  // a1 + -0x4c50                           // 0x005c3bc4: addiu $a1, $a1, -0x4c50
    a2 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c3bc8: lw $a2, -0x5c20($gp)
    v0 = -1;                                                    // 0x005c3bcc: addiu $v0, $zero, -1
    a0 = *(uint8_t*)((a2) + 0x4e);                              // 0x005c3bd0: lbu $a0, 0x4e($a2)
    a0 = a0 << 2;                                               // 0x005c3bd4: sll $a0, $a0, 2
    a0 = a1 + a0;                                               // 0x005c3bd8: addu $a0, $a1, $a0
    s0 = *(int32_t*)(a0);                                       // 0x005c3bdc: lw $s0, 0($a0)
    s0 = s0 + v1;                                               // 0x005c3be0: addu $s0, $s0, $v1
    a0 = *(int16_t*)(s0);                                       // 0x005c3be4: lh $a0, 0($s0)
    if (a0 != v0) goto label_0x5c3c04;                          // 0x005c3be8: bne $a0, $v0, 0x5c3c04
    /* nop */                                                   // 0x005c3bec: nop 
    a0 = *(int32_t*)((s0) + 4);                                 // 0x005c3bf0: lw $a0, 4($s0)
    func_005c44b0();  // 5c44b0                                 // 0x005c3bf4: jal 0x5c44b0
    a1 = 0x16;                                                  // 0x005c3bf8: addiu $a1, $zero, 0x16
    a0 = (int64_t)v0 << 0x30;                                   // 0x005c3bfc: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005c3c00: dsra32 $a0, $a0, 0x10
label_0x5c3c04:
    a2 = *(int32_t*)((s0) + 4);                                 // 0x005c3c04: lw $a2, 4($s0)
    func_005c42d0();  // 5c42d0                                 // 0x005c3c08: jal 0x5c42d0
    a1 = *(int16_t*)((s0) + 2);                                 // 0x005c3c0c: lh $a1, 2($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c3c10: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c3c14: lq $s0, 0($sp)
    return;                                                     // 0x005c3c18: jr $ra
    sp = sp + 0x20;                                             // 0x005c3c1c: addiu $sp, $sp, 0x20
}