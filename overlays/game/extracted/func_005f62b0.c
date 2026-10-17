void func_005f62b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = 0;                                                     // 0x005f62b0: move $t0, $zero
    a1 = (int64_t)t0 << 0x30;                                   // 0x005f62b4: dsll32 $a1, $t0, 0x10
label_0x5f62b8:
    a3 = 0;                                                     // 0x005f62b8: move $a3, $zero
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005f62bc: dsra32 $a1, $a1, 0x10
    v1 = a1 << 3;                                               // 0x005f62c0: sll $v1, $a1, 3
    v1 = v1 + a1;                                               // 0x005f62c4: addu $v1, $v1, $a1
    v1 = v1 << 3;                                               // 0x005f62c8: sll $v1, $v1, 3
    a2 = a0 + v1;                                               // 0x005f62cc: addu $a2, $a0, $v1
label_0x5f62d0:
    a1 = (int64_t)a3 << 0x30;                                   // 0x005f62d0: dsll32 $a1, $a3, 0x10
    v1 = a3 + 1;                                                // 0x005f62d4: addiu $v1, $a3, 1
    a3 = (int64_t)v1 << 0x30;                                   // 0x005f62d8: dsll32 $a3, $v1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005f62dc: dsra32 $a1, $a1, 0x10
    v1 = a1 << 3;                                               // 0x005f62e0: sll $v1, $a1, 3
    a3 = (int64_t)a3 >> 0x30;                                   // 0x005f62e4: dsra32 $a3, $a3, 0x10
    a1 = v1 + a1;                                               // 0x005f62e8: addu $a1, $v1, $a1
    a1 = a1 << 2;                                               // 0x005f62ec: sll $a1, $a1, 2
    v1 = (a3 < 2) ? 1 : 0;                                      // 0x005f62f0: slti $v1, $a3, 2
    a1 = a2 + a1;                                               // 0x005f62f4: addu $a1, $a2, $a1
    *(uint32_t*)((a1) + 0xe68) = 0;                             // 0x005f62f8: sw $zero, 0xe68($a1)
    *(uint32_t*)((a1) + 0xe6c) = 0;                             // 0x005f62fc: sw $zero, 0xe6c($a1)
    if (v1 != 0) goto label_0x5f62d0;                           // 0x005f6300: bnez $v1, 0x5f62d0
    *(uint32_t*)((a1) + 0xe70) = 0;                             // 0x005f6304: sw $zero, 0xe70($a1)
    v1 = t0 + 1;                                                // 0x005f6308: addiu $v1, $t0, 1
    t0 = (int64_t)v1 << 0x30;                                   // 0x005f630c: dsll32 $t0, $v1, 0x10
    t0 = (int64_t)t0 >> 0x30;                                   // 0x005f6310: dsra32 $t0, $t0, 0x10
    v1 = (t0 < 4) ? 1 : 0;                                      // 0x005f6314: slti $v1, $t0, 4
    if (v1 != 0) goto label_0x5f62b8;                           // 0x005f6318: bnez $v1, 0x5f62b8
    a1 = (int64_t)t0 << 0x30;                                   // 0x005f631c: dsll32 $a1, $t0, 0x10
    return;                                                     // 0x005f6320: jr $ra
}