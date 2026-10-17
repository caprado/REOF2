void func_00610240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t1 = *(int8_t*)((a0) + 1);                                  // 0x00610240: lb $t1, 1($a0)
    v0 = 0;                                                     // 0x00610244: move $v0, $zero
    t4 = 0;                                                     // 0x00610248: move $t4, $zero
    goto label_0x6102bc;                                        // 0x0061024c: b 0x6102bc
    a1 = 1;                                                     // 0x00610250: addiu $a1, $zero, 1
label_0x610254:
    t3 = 0;                                                     // 0x00610254: move $t3, $zero
    t2 = 0;                                                     // 0x00610258: move $t2, $zero
    goto label_0x610284;                                        // 0x0061025c: b 0x610284
    t0 = v1 + 0x14;                                             // 0x00610260: addiu $t0, $v1, 0x14
label_0x610264:
    a2 = *(int8_t*)(t0);                                        // 0x00610264: lb $a2, 0($t0)
    v1 = *(int8_t*)((v1) + 0x14);                               // 0x00610268: lb $v1, 0x14($v1)
    if (a2 != v1) goto label_0x61027c;                          // 0x0061026c: bne $a2, $v1, 0x61027c
    v1 = t3 + 1;                                                // 0x00610270: addiu $v1, $t3, 1
    goto label_0x610298;                                        // 0x00610274: b 0x610298
    t2 = a1;                                                    // 0x00610278: move $t2, $a1
label_0x61027c:
    t3 = (int64_t)v1 << 0x38;                                   // 0x0061027c: dsll32 $t3, $v1, 0x18
    t3 = (int64_t)t3 >> 0x38;                                   // 0x00610280: dsra32 $t3, $t3, 0x18
label_0x610284:
    a2 = (int64_t)t3 << 0x38;                                   // 0x00610284: dsll32 $a2, $t3, 0x18
    a2 = (int64_t)a2 >> 0x38;                                   // 0x00610288: dsra32 $a2, $a2, 0x18
    v1 = (a2 < a3) ? 1 : 0;                                     // 0x0061028c: slt $v1, $a2, $a3
    if (v1 != 0) goto label_0x610264;                           // 0x00610290: bnez $v1, 0x610264
    v1 = a0 + a2;                                               // 0x00610294: addu $v1, $a0, $a2
label_0x610298:
    v1 = (int64_t)t2 << 0x38;                                   // 0x00610298: dsll32 $v1, $t2, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0061029c: dsra32 $v1, $v1, 0x18
    if (v1 != 0) goto label_0x6102b4;                           // 0x006102a0: bnez $v1, 0x6102b4
    v1 = t4 + 1;                                                // 0x006102a4: addiu $v1, $t4, 1
    v0 = v0 + 1;                                                // 0x006102a8: addiu $v0, $v0, 1
    v0 = (int64_t)v0 << 0x38;                                   // 0x006102ac: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006102b0: dsra32 $v0, $v0, 0x18
label_0x6102b4:
    t4 = (int64_t)v1 << 0x38;                                   // 0x006102b4: dsll32 $t4, $v1, 0x18
    t4 = (int64_t)t4 >> 0x38;                                   // 0x006102b8: dsra32 $t4, $t4, 0x18
label_0x6102bc:
    a3 = (int64_t)t4 << 0x38;                                   // 0x006102bc: dsll32 $a3, $t4, 0x18
    a3 = (int64_t)a3 >> 0x38;                                   // 0x006102c0: dsra32 $a3, $a3, 0x18
    v1 = (a3 < t1) ? 1 : 0;                                     // 0x006102c4: slt $v1, $a3, $t1
    if (v1 != 0) goto label_0x610254;                           // 0x006102c8: bnez $v1, 0x610254
    v1 = a0 + a3;                                               // 0x006102cc: addu $v1, $a0, $a3
    return;                                                     // 0x006102d0: jr $ra
}