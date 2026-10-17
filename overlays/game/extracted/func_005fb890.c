void func_005fb890() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005fb890: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005fb894: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005fb898: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005fb89c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005fb8a0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5fb8d8;                          // 0x005fb8a4: beq $a1, $v1, 0x5fb8d8
    s0 = a0;                                                    // 0x005fb8a8: move $s0, $a0
    if (a1 == 0) goto label_0x5fb8bc;                           // 0x005fb8ac: beqz $a1, 0x5fb8bc
    /* nop */                                                   // 0x005fb8b0: nop 
    goto label_0x5fb92c;                                        // 0x005fb8b4: b 0x5fb92c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fb8b8: ld $ra, 0x10($sp)
label_0x5fb8bc:
    v0 = a1 + 1;                                                // 0x005fb8bc: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005fb8c0: mtc1 $zero, $f12
    a1 = 0x2d;                                                  // 0x005fb8c4: addiu $a1, $zero, 0x2d
    func_005fea40();  // 5fea40                                 // 0x005fb8c8: jal 0x5fea40
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005fb8cc: sb $v0, 0xa($s0)
    goto label_0x5fb928;                                        // 0x005fb8d0: b 0x5fb928
    /* nop */                                                   // 0x005fb8d4: nop 
label_0x5fb8d8:
    v0 = 0x3f80 << 16;                                          // 0x005fb8d8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005fb8dc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005fb8e0: jal 0x55eb00
    /* nop */                                                   // 0x005fb8e4: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005fb8e8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005fb8ec: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5fb928;                           // 0x005fb8f0: blez $v1, 0x5fb928
    /* nop */                                                   // 0x005fb8f4: nop 
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x005fb8f8: lh $v0, 0x540($s0)
    if (v0 <= 0) goto label_0x5fb91c;                           // 0x005fb8fc: blez $v0, 0x5fb91c
    a0 = s0;                                                    // 0x005fb900: move $a0, $s0
    a0 = s0;                                                    // 0x005fb904: move $a0, $s0
    a1 = 4;                                                     // 0x005fb908: addiu $a1, $zero, 4
    func_005fc950();  // 5fc950                                 // 0x005fb90c: jal 0x5fc950
    a2 = 7;                                                     // 0x005fb910: addiu $a2, $zero, 7
    goto label_0x5fb928;                                        // 0x005fb914: b 0x5fb928
    /* nop */                                                   // 0x005fb918: nop 
label_0x5fb91c:
    a1 = 4;                                                     // 0x005fb91c: addiu $a1, $zero, 4
    func_005fc950();  // 5fc950                                 // 0x005fb920: jal 0x5fc950
    a2 = 6;                                                     // 0x005fb924: addiu $a2, $zero, 6
label_0x5fb928:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fb928: ld $ra, 0x10($sp)
label_0x5fb92c:
    s0 = *(vec128_t*)(sp);                                      // 0x005fb92c: lq $s0, 0($sp)
    return;                                                     // 0x005fb930: jr $ra
    sp = sp + 0x20;                                             // 0x005fb934: addiu $sp, $sp, 0x20
}