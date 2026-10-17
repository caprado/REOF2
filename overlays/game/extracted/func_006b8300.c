void func_006b8300() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x29 << 16;                                            // 0x006b8300: lui $at, 0x29
    a2 = *(int32_t*)((a0) + 0x78);                              // 0x006b8304: lw $a2, 0x78($a0)
    v1 = g_0028ff74;  // Global at 0x0028ff74                   // 0x006b8308: lw $v1, -0x8c($at)
    a3 = 0x200;                                                 // 0x006b830c: addiu $a3, $zero, 0x200
    a0 = 0;                                                     // 0x006b8310: move $a0, $zero
    if (v1 != 0) goto label_0x6b8324;                           // 0x006b8314: bnez $v1, 0x6b8324
    t0 = a2 + 0x200;                                            // 0x006b8318: addiu $t0, $a2, 0x200
    a0 = a0 >> 1;                                               // 0x006b831c: sra $a0, $a0, 1
    a3 = a3 >> 1;                                               // 0x006b8320: sra $a3, $a3, 1
label_0x6b8324:
    v1 = (int64_t)a0 << 0x20;                                   // 0x006b8324: dsll32 $v1, $a0, 0
    a2 = (int64_t)a2 << 0x20;                                   // 0x006b8328: dsll32 $a2, $a2, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006b832c: dsra32 $v1, $v1, 0
    a0 = (int64_t)t0 << 0x20;                                   // 0x006b8330: dsll32 $a0, $t0, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006b8334: dsra32 $a2, $a2, 0
    v1 = v1 << 0x10;  // 64-bit                                 // 0x006b8338: dsll $v1, $v1, 0x10
    a2 = a2 | v1;                                               // 0x006b833c: or $a2, $a2, $v1
    a0 = (int64_t)a0 >> 0x20;                                   // 0x006b8340: dsra32 $a0, $a0, 0
    v1 = (int64_t)a3 << 0x20;                                   // 0x006b8344: dsll32 $v1, $a3, 0
    *(uint64_t*)(a1) = a2;                                      // 0x006b8348: sd $a2, 0($a1)
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006b834c: dsra32 $v1, $v1, 0
    v1 = v1 << 0x10;  // 64-bit                                 // 0x006b8350: dsll $v1, $v1, 0x10
    v1 = a0 | v1;                                               // 0x006b8354: or $v1, $a0, $v1
    return;                                                     // 0x006b8358: jr $ra
    *(uint64_t*)((a1) + 0x10) = v1;                             // 0x006b835c: sd $v1, 0x10($a1)
}