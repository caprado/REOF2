/** @category game/physics @status complete @author caprado */
void func_005f1f50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = *(int32_t*)((a0) + 8);                                 // 0x005f1f50: lw $a3, 8($a0)
    at = 0x39 << 16;                                            // 0x005f1f54: lui $at, 0x39
    a1 = a0 + 8;                                                // 0x005f1f58: addiu $a1, $a0, 8
    v1 = 0;                                                     // 0x005f1f5c: move $v1, $zero
    a2 = -1;                                                    // 0x005f1f60: addiu $a2, $zero, -1
    g_00394fb8 = a3;  // Global at 0x00394fb8                   // 0x005f1f64: sw $a3, 0x4fb8($at)
    a3 = *(int32_t*)((a0) + 0xc);                               // 0x005f1f68: lw $a3, 0xc($a0)
    at = 0x39 << 16;                                            // 0x005f1f6c: lui $at, 0x39
    g_00394fbc = a3;  // Global at 0x00394fbc                   // 0x005f1f70: sw $a3, 0x4fbc($at)
    a3 = *(int32_t*)((a0) + 0x10);                              // 0x005f1f74: lw $a3, 0x10($a0)
    at = 0x39 << 16;                                            // 0x005f1f78: lui $at, 0x39
    g_00394fc0 = a3;  // Global at 0x00394fc0                   // 0x005f1f7c: sw $a3, 0x4fc0($at)
    a3 = *(int32_t*)((a0) + 0x14);                              // 0x005f1f80: lw $a3, 0x14($a0)
    at = 0x39 << 16;                                            // 0x005f1f84: lui $at, 0x39
    g_00394fc4 = a3;  // Global at 0x00394fc4                   // 0x005f1f88: sw $a3, 0x4fc4($at)
    a3 = *(int32_t*)((a0) + 0x18);                              // 0x005f1f8c: lw $a3, 0x18($a0)
    at = 0x39 << 16;                                            // 0x005f1f90: lui $at, 0x39
    g_00394fc8 = a3;  // Global at 0x00394fc8                   // 0x005f1f94: sw $a3, 0x4fc8($at)
    a3 = *(int32_t*)((a0) + 0x1c);                              // 0x005f1f98: lw $a3, 0x1c($a0)
    at = 0x39 << 16;                                            // 0x005f1f9c: lui $at, 0x39
    g_00394fcc = a3;  // Global at 0x00394fcc                   // 0x005f1fa0: sw $a3, 0x4fcc($at)
    a3 = *(int32_t*)((a0) + 0x20);                              // 0x005f1fa4: lw $a3, 0x20($a0)
    at = 0x39 << 16;                                            // 0x005f1fa8: lui $at, 0x39
    a3 = a1 + a3;                                               // 0x005f1fac: addu $a3, $a1, $a3
    g_00394fd0 = a3;  // Global at 0x00394fd0                   // 0x005f1fb0: sw $a3, 0x4fd0($at)
    a0 = *(int32_t*)((a0) + 0x24);                              // 0x005f1fb4: lw $a0, 0x24($a0)
    at = 0x39 << 16;                                            // 0x005f1fb8: lui $at, 0x39
    g_00394fdc = 0;  // Global at 0x00394fdc                    // 0x005f1fbc: sw $zero, 0x4fdc($at)
    a0 = a1 + a0;                                               // 0x005f1fc0: addu $a0, $a1, $a0
    at = 0x39 << 16;                                            // 0x005f1fc4: lui $at, 0x39
    goto label_0x5f2044;                                        // 0x005f1fc8: b 0x5f2044
    g_00394fd4 = a0;  // Global at 0x00394fd4                   // 0x005f1fcc: sw $a0, 0x4fd4($at)
label_0x5f1fd0:
    goto label_0x5f2030;                                        // 0x005f1fd0: b 0x5f2030
    t3 = 0;                                                     // 0x005f1fd4: move $t3, $zero
label_0x5f1fd8:
    t2 = 0;                                                     // 0x005f1fd8: move $t2, $zero
    a3 = lo = (uint64_t)v1 * a3; hi = high32;                   // 0x005f1fdc: mult $a3, $v1, $a3
    a0 = *(int32_t*)((at) + 0x4fd0);                            // 0x005f1fe0: lw $a0, 0x4fd0($at)
    a3 = t3 + a3;                                               // 0x005f1fe4: addu $a3, $t3, $a3
    a3 = a3 << 2;                                               // 0x005f1fe8: sll $a3, $a3, 2
    t1 = a0 + a3;                                               // 0x005f1fec: addu $t1, $a0, $a3
    a0 = *(int32_t*)(t1);                                       // 0x005f1ff0: lw $a0, 0($t1)
    a0 = a0 + a1;                                               // 0x005f1ff4: addu $a0, $a0, $a1
    goto label_0x5f2014;                                        // 0x005f1ff8: b 0x5f2014
    *(uint32_t*)(t1) = a0;                                      // 0x005f1ffc: sw $a0, 0($t1)
label_0x5f2000:
    a0 = *(int32_t*)(t0);                                       // 0x005f2000: lw $a0, 0($t0)
    a3 = *(int32_t*)((at) + 0x4fd4);                            // 0x005f2004: lw $a3, 0x4fd4($at)
    t2 = t2 + 1;                                                // 0x005f2008: addiu $t2, $t2, 1
    a0 = a0 + a3;                                               // 0x005f200c: addu $a0, $a0, $a3
    *(uint32_t*)(t0) = a0;                                      // 0x005f2010: sw $a0, 0($t0)
label_0x5f2014:
    a0 = *(int32_t*)(t1);                                       // 0x005f2014: lw $a0, 0($t1)
    a3 = t2 << 2;                                               // 0x005f2018: sll $a3, $t2, 2
    t0 = a0 + a3;                                               // 0x005f201c: addu $t0, $a0, $a3
    a0 = *(int32_t*)(t0);                                       // 0x005f2020: lw $a0, 0($t0)
    if (a0 != a2) goto label_0x5f2000;                          // 0x005f2024: bne $a0, $a2, 0x5f2000
    at = 0x39 << 16;                                            // 0x005f2028: lui $at, 0x39
    t3 = t3 + 1;                                                // 0x005f202c: addiu $t3, $t3, 1
label_0x5f2030:
    a3 = *(int32_t*)((a1) + 0xc);                               // 0x005f2030: lw $a3, 0xc($a1)
    a0 = ((unsigned)t3 < (unsigned)a3) ? 1 : 0;                 // 0x005f2034: sltu $a0, $t3, $a3
    if (a0 != 0) goto label_0x5f1fd8;                           // 0x005f2038: bnez $a0, 0x5f1fd8
    at = 0x39 << 16;                                            // 0x005f203c: lui $at, 0x39
    v1 = v1 + 1;                                                // 0x005f2040: addiu $v1, $v1, 1
label_0x5f2044:
    a0 = *(int32_t*)((a1) + 8);                                 // 0x005f2044: lw $a0, 8($a1)
    a0 = ((unsigned)v1 < (unsigned)a0) ? 1 : 0;                 // 0x005f2048: sltu $a0, $v1, $a0
    if (a0 != 0) goto label_0x5f1fd0;                           // 0x005f204c: bnez $a0, 0x5f1fd0
    /* nop */                                                   // 0x005f2050: nop 
    return;                                                     // 0x005f2054: jr $ra
}