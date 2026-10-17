void func_005596b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x3b << 16;                                            // 0x005596b0: lui $at, 0x3b
    v1 = 0x3b << 16;                                            // 0x005596b4: lui $v1, 0x3b
    a1 = g_003b31d3;  // Global at 0x003b31d3                   // 0x005596b8: lbu $a1, 0x31d3($at)
    v1 = 0x003b3394;  // v1 + 0x3394                            // 0x005596bc: addiu $v1, $v1, 0x3394
    a0 = a1 << 4;                                               // 0x005596c0: sll $a0, $a1, 4
    a1 = a0 + a1;                                               // 0x005596c4: addu $a1, $a0, $a1
    a0 = a1 << 2;                                               // 0x005596c8: sll $a0, $a1, 2
    a0 = a0 - a1;                                               // 0x005596cc: subu $a0, $a0, $a1
    a0 = a0 << 3;                                               // 0x005596d0: sll $a0, $a0, 3
    v1 = v1 + a0;                                               // 0x005596d4: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x005596d8: lhu $v1, 0($v1)
    at = ((unsigned)v1 < (unsigned)0xc) ? 1 : 0;                // 0x005596dc: sltiu $at, $v1, 0xc
    if (at == 0) goto label_0x559720;                           // 0x005596e0: beqz $at, 0x559720
    at = 0x47 << 16;                                            // 0x005596e4: lui $at, 0x47
    a1 = v1 << 3;                                               // 0x005596e8: sll $a1, $v1, 3
    at = 0x47 << 16;                                            // 0x005596ec: lui $at, 0x47
    v1 = 0x71 << 16;                                            // 0x005596f0: lui $v1, 0x71
    v1 = 0x007177d0;  // v1 + 0x77d0                            // 0x005596f4: addiu $v1, $v1, 0x77d0
    a0 = v1 + a1;                                               // 0x005596f8: addu $a0, $v1, $a1
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x005596fc: lwc1 $f0, 0($a0)
    v1 = 0x71 << 16;                                            // 0x00559700: lui $v1, 0x71
    v1 = 0x007177d4;  // v1 + 0x77d4                            // 0x00559704: addiu $v1, $v1, 0x77d4
    v1 = v1 + a1;                                               // 0x00559708: addu $v1, $v1, $a1
    *(float*)((at) + 0x5060) = FPU_F0;  // Store float          // 0x0055970c: swc1 $f0, 0x5060($at)
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x00559710: lwc1 $f0, 0($v1)
    at = 0x47 << 16;                                            // 0x00559714: lui $at, 0x47
    goto label_0x55972c;                                        // 0x00559718: b 0x55972c
    *(float*)((at) + 0x5068) = FPU_F0;  // Store float          // 0x0055971c: swc1 $f0, 0x5068($at)
label_0x559720:
    g_00475060 = 0;  // Global at 0x00475060                    // 0x00559720: sw $zero, 0x5060($at)
    at = 0x47 << 16;                                            // 0x00559724: lui $at, 0x47
    g_00475068 = 0;  // Global at 0x00475068                    // 0x00559728: sw $zero, 0x5068($at)
label_0x55972c:
    return;                                                     // 0x0055972c: jr $ra
}