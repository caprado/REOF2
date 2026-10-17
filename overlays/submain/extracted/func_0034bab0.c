void func_0034bab0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x31 << 16;                                            // 0x0034bab0: lui $at, 0x31
    v1 = g_00313806;  // Global at 0x00313806                   // 0x0034bab4: lhu $v1, 0x3806($at)
    if (v1 == 0) goto label_0x34bcbc;                           // 0x0034bab8: beqz $v1, 0x34bcbc
    /* nop */                                                   // 0x0034babc: nop 
    t0 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034bac0: lw $t0, -0x60c8($gp)
    at = 0x29 << 16;                                            // 0x0034bac4: lui $at, 0x29
    a1 = g_0028ff7c;  // Global at 0x0028ff7c                   // 0x0034bac8: lw $a1, -0x84($at)
    a3 = 0x45;                                                  // 0x0034bacc: addiu $a3, $zero, 0x45
    a2 = 1;                                                     // 0x0034bad0: addiu $a2, $zero, 1
    a0 = 0x46;                                                  // 0x0034bad4: addiu $a0, $zero, 0x46
    t0 = t0 + 0x20;                                             // 0x0034bad8: addiu $t0, $t0, 0x20
    g_0024b028 = t0;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034badc: sw $t0, -0x60c8($gp)
    at = 0x31 << 16;                                            // 0x0034bae0: lui $at, 0x31
    t0 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034bae4: lw $t0, -0x60c8($gp)
    v1 = a1 >> 6;                                               // 0x0034bae8: sra $v1, $a1, 6
    *(uint64_t*)(t0) = 0;                                       // 0x0034baec: sd $zero, 0($t0)
    *(uint64_t*)((t0) + 8) = a3;                                // 0x0034baf0: sd $a3, 8($t0)
    a3 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034baf4: lw $a3, -0x60c8($gp)
    a3 = a3 + 0x10;                                             // 0x0034baf8: addiu $a3, $a3, 0x10
    g_0024b028 = a3;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034bafc: sw $a3, -0x60c8($gp)
    a3 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034bb00: lw $a3, -0x60c8($gp)
    *(uint64_t*)(a3) = a2;                                      // 0x0034bb04: sd $a2, 0($a3)
    *(uint64_t*)((a3) + 8) = a0;                                // 0x0034bb08: sd $a0, 8($a3)
    a2 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034bb0c: lw $a2, -0x60c8($gp)
    a0 = g_00313806;  // Global at 0x00313806                   // 0x0034bb10: lhu $a0, 0x3806($at)
    a2 = a2 + 0x10;                                             // 0x0034bb14: addiu $a2, $a2, 0x10
    g_0024b028 = a2;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034bb18: sw $a2, -0x60c8($gp)
    a0 = (unsigned)a0 >> 5;                                     // 0x0034bb1c: srl $a0, $a0, 5
    t0 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034bb20: lw $t0, -0x60c8($gp)
    a2 = (int64_t)a0 << 0x20;                                   // 0x0034bb24: dsll32 $a2, $a0, 0
    if (a1 >= 0) goto label_0x34bb38;                           // 0x0034bb28: bgez $a1, 0x34bb38
    a2 = (uint64_t)a2 >> 0x20;                                  // 0x0034bb2c: dsrl32 $a2, $a2, 0
    v1 = a1 + 0x3f;                                             // 0x0034bb30: addiu $v1, $a1, 0x3f
    v1 = v1 >> 6;                                               // 0x0034bb34: sra $v1, $v1, 6
label_0x34bb38:
    v1 = (int64_t)v1 << 0x20;                                   // 0x0034bb38: dsll32 $v1, $v1, 0
    a0 = 0xa00 << 16;                                           // 0x0034bb3c: lui $a0, 0xa00
    v1 = (int64_t)v1 >> 0x20;                                   // 0x0034bb40: dsra32 $v1, $v1, 0
    a3 = 0x4c;                                                  // 0x0034bb44: addiu $a3, $zero, 0x4c
    v1 = v1 << 0x10;  // 64-bit                                 // 0x0034bb48: dsll $v1, $v1, 0x10
    at = 0x29 << 16;                                            // 0x0034bb4c: lui $at, 0x29
    a2 = a2 | v1;                                               // 0x0034bb50: or $a2, $a2, $v1
    t3 = 0x4e;                                                  // 0x0034bb54: addiu $t3, $zero, 0x4e
    a0 = a2 | a0;                                               // 0x0034bb58: or $a0, $a2, $a0
    v1 = 1;                                                     // 0x0034bb5c: addiu $v1, $zero, 1
    *(uint64_t*)(t0) = a0;                                      // 0x0034bb60: sd $a0, 0($t0)
    a2 = (int64_t)v1 << 0x20;                                   // 0x0034bb64: dsll32 $a2, $v1, 0
    *(uint64_t*)((t0) + 8) = a3;                                // 0x0034bb68: sd $a3, 8($t0)
    a0 = 0x3000 << 16;                                          // 0x0034bb6c: lui $a0, 0x3000
    t6 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034bb70: lw $t6, -0x60c8($gp)
    t4 = a0 | a2;                                               // 0x0034bb74: or $t4, $a0, $a2
    a2 = 0x80;                                                  // 0x0034bb78: addiu $a2, $zero, 0x80
    a0 = 0 | 0x8080;                                            // 0x0034bb7c: ori $a0, $zero, 0x8080
    t5 = g_0028ffb0;  // Global at 0x0028ffb0                   // 0x0034bb80: lw $t5, -0x50($at)
    a3 = (int64_t)a2 << 0x20;                                   // 0x0034bb84: dsll32 $a3, $a2, 0
    a0 = a0 << 0x10;  // 64-bit                                 // 0x0034bb88: dsll $a0, $a0, 0x10
    t2 = 3 << 16;                                               // 0x0034bb8c: lui $t2, 3
    a2 = a0 | 0x8080;                                           // 0x0034bb90: ori $a2, $a0, 0x8080
    t1 = 0x47;                                                  // 0x0034bb94: addiu $t1, $zero, 0x47
    a2 = a2 | a3;                                               // 0x0034bb98: or $a2, $a2, $a3
    t0 = 6;                                                     // 0x0034bb9c: addiu $t0, $zero, 6
    a3 = t6 + 0x10;                                             // 0x0034bba0: addiu $a3, $t6, 0x10
    a0 = a1 >> 1;                                               // 0x0034bba4: sra $a0, $a1, 1
    g_0024b028 = a3;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034bba8: sw $a3, -0x60c8($gp)
    a3 = (unsigned)t5 >> 5;                                     // 0x0034bbac: srl $a3, $t5, 5
    t5 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034bbb0: lw $t5, -0x60c8($gp)
    a3 = (int64_t)a3 << 0x20;                                   // 0x0034bbb4: dsll32 $a3, $a3, 0
    a3 = (uint64_t)a3 >> 0x20;                                  // 0x0034bbb8: dsrl32 $a3, $a3, 0
    a3 = a3 | t4;                                               // 0x0034bbbc: or $a3, $a3, $t4
    *(uint64_t*)(t5) = a3;                                      // 0x0034bbc0: sd $a3, 0($t5)
    *(uint64_t*)((t5) + 8) = t3;                                // 0x0034bbc4: sd $t3, 8($t5)
    a3 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034bbc8: lw $a3, -0x60c8($gp)
    a3 = a3 + 0x10;                                             // 0x0034bbcc: addiu $a3, $a3, 0x10
    g_0024b028 = a3;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034bbd0: sw $a3, -0x60c8($gp)
    a3 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034bbd4: lw $a3, -0x60c8($gp)
    *(uint64_t*)(a3) = t2;                                      // 0x0034bbd8: sd $t2, 0($a3)
    *(uint64_t*)((a3) + 8) = t1;                                // 0x0034bbdc: sd $t1, 8($a3)
    a3 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034bbe0: lw $a3, -0x60c8($gp)
    a3 = a3 + 0x10;                                             // 0x0034bbe4: addiu $a3, $a3, 0x10
    g_0024b028 = a3;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034bbe8: sw $a3, -0x60c8($gp)
    a3 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034bbec: lw $a3, -0x60c8($gp)
    *(uint64_t*)(a3) = t0;                                      // 0x0034bbf0: sd $t0, 0($a3)
    *(uint64_t*)((a3) + 8) = 0;                                 // 0x0034bbf4: sd $zero, 8($a3)
    a3 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034bbf8: lw $a3, -0x60c8($gp)
    a3 = a3 + 0x10;                                             // 0x0034bbfc: addiu $a3, $a3, 0x10
    g_0024b028 = a3;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034bc00: sw $a3, -0x60c8($gp)
    a3 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034bc04: lw $a3, -0x60c8($gp)
    *(uint64_t*)(a3) = a2;                                      // 0x0034bc08: sd $a2, 0($a3)
    *(uint64_t*)((a3) + 8) = v1;                                // 0x0034bc0c: sd $v1, 8($a3)
    v1 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034bc10: lw $v1, -0x60c8($gp)
    v1 = v1 + 0x10;                                             // 0x0034bc14: addiu $v1, $v1, 0x10
    if (a1 >= 0) goto label_0x34bc28;                           // 0x0034bc18: bgez $a1, 0x34bc28
    g_0024b028 = v1;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034bc1c: sw $v1, -0x60c8($gp)
    v1 = a1 + 1;                                                // 0x0034bc20: addiu $v1, $a1, 1
    a0 = v1 >> 1;                                               // 0x0034bc24: sra $a0, $v1, 1
label_0x34bc28:
    v1 = 0x800;                                                 // 0x0034bc28: addiu $v1, $zero, 0x800
    t1 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034bc2c: lw $t1, -0x60c8($gp)
    a1 = v1 - a0;                                               // 0x0034bc30: subu $a1, $v1, $a0
    a3 = 4;                                                     // 0x0034bc34: addiu $a3, $zero, 4
    v1 = a0 + 0x800;                                            // 0x0034bc38: addiu $v1, $a0, 0x800
    t0 = a1 << 4;                                               // 0x0034bc3c: sll $t0, $a1, 4
    a0 = v1 << 4;                                               // 0x0034bc40: sll $a0, $v1, 4
    a1 = 0x8000 << 16;                                          // 0x0034bc44: lui $a1, 0x8000
    v1 = 0x7200 << 16;                                          // 0x0034bc48: lui $v1, 0x7200
    a2 = (int64_t)a1 << 0x20;                                   // 0x0034bc4c: dsll32 $a2, $a1, 0
    a1 = v1 | a2;                                               // 0x0034bc50: or $a1, $v1, $a2
    a1 = (uint128_t)0 << 64 | (uint64_t)a1;  // pack two 64-bit // 0x0034bc54: pcpyld $a1, $zero, $a1
    v1 = 0 | 0x8e00;                                            // 0x0034bc58: ori $v1, $zero, 0x8e00
    a1 = t0 | a1;                                               // 0x0034bc5c: or $a1, $t0, $a1
    v1 = v1 << 0x10;  // 64-bit                                 // 0x0034bc60: dsll $v1, $v1, 0x10
    *(uint64_t*)(t1) = a1;                                      // 0x0034bc64: sd $a1, 0($t1)
    v1 = v1 | a2;                                               // 0x0034bc68: or $v1, $v1, $a2
    *(uint64_t*)((t1) + 8) = a3;                                // 0x0034bc6c: sd $a3, 8($t1)
    a2 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034bc70: lw $a2, -0x60c8($gp)
    v1 = (uint128_t)0 << 64 | (uint64_t)v1;  // pack two 64-bit // 0x0034bc74: pcpyld $v1, $zero, $v1
    a1 = a0 | v1;                                               // 0x0034bc78: or $a1, $a0, $v1
    a0 = 7 << 16;                                               // 0x0034bc7c: lui $a0, 7
    v1 = 0x47;                                                  // 0x0034bc80: addiu $v1, $zero, 0x47
    a2 = a2 + 0x10;                                             // 0x0034bc84: addiu $a2, $a2, 0x10
    g_0024b028 = a2;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034bc88: sw $a2, -0x60c8($gp)
    a2 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034bc8c: lw $a2, -0x60c8($gp)
    *(uint64_t*)(a2) = a1;                                      // 0x0034bc90: sd $a1, 0($a2)
    *(uint64_t*)((a2) + 8) = a3;                                // 0x0034bc94: sd $a3, 8($a2)
    a1 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034bc98: lw $a1, -0x60c8($gp)
    a1 = a1 + 0x10;                                             // 0x0034bc9c: addiu $a1, $a1, 0x10
    g_0024b028 = a1;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034bca0: sw $a1, -0x60c8($gp)
    a1 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034bca4: lw $a1, -0x60c8($gp)
    *(uint64_t*)(a1) = a0;                                      // 0x0034bca8: sd $a0, 0($a1)
    *(uint64_t*)((a1) + 8) = v1;                                // 0x0034bcac: sd $v1, 8($a1)
    v1 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034bcb0: lw $v1, -0x60c8($gp)
    v1 = v1 + 0x10;                                             // 0x0034bcb4: addiu $v1, $v1, 0x10
    g_0024b028 = v1;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034bcb8: sw $v1, -0x60c8($gp)
label_0x34bcbc:
    return;                                                     // 0x0034bcbc: jr $ra
}