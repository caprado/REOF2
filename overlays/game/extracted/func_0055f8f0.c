void func_0055f8f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0055f8f0: addiu $sp, $sp, -0x50
    v0 = ((unsigned)0 < (unsigned)a2) ? 1 : 0;                  // 0x0055f8f4: sltu $v0, $zero, $a2
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0055f8f8: sd $ra, 0x40($sp)
    v1 = v0 ^ 1;                                                // 0x0055f8fc: xori $v1, $v0, 1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0055f900: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055f904: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055f908: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055f90c: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0055f910: move $s1, $a1
    if (v1 == 0) goto label_0x55f928;                           // 0x0055f914: beqz $v1, 0x55f928
    a1 = *(int32_t*)((a0) + 0x34);                              // 0x0055f918: lw $a1, 0x34($a0)
    v0 = *(int32_t*)(a1);                                       // 0x0055f91c: lw $v0, 0($a1)
    goto label_0x55f930;                                        // 0x0055f920: b 0x55f930
    s0 = *(int32_t*)(v0);                                       // 0x0055f924: lw $s0, 0($v0)
label_0x55f928:
    v0 = *(int32_t*)((a1) + 4);                                 // 0x0055f928: lw $v0, 4($a1)
    s0 = *(int32_t*)(v0);                                       // 0x0055f92c: lw $s0, 0($v0)
label_0x55f930:
    if (v1 == 0) goto label_0x55f94c;                           // 0x0055f930: beqz $v1, 0x55f94c
    v0 = s1 & 0xffff;                                           // 0x0055f934: andi $v0, $s1, 0xffff
    v0 = s1 & 0xffff;                                           // 0x0055f938: andi $v0, $s1, 0xffff
    v0 = v0 << 5;                                               // 0x0055f93c: sll $v0, $v0, 5
    v0 = a0 + v0;                                               // 0x0055f940: addu $v0, $a0, $v0
    goto label_0x55f958;                                        // 0x0055f944: b 0x55f958
    s2 = v0 + 0x1e4;                                            // 0x0055f948: addiu $s2, $v0, 0x1e4
label_0x55f94c:
    v0 = v0 << 5;                                               // 0x0055f94c: sll $v0, $v0, 5
    v0 = a0 + v0;                                               // 0x0055f950: addu $v0, $a0, $v0
    s2 = v0 + 0x364;                                            // 0x0055f954: addiu $s2, $v0, 0x364
label_0x55f958:
    if (s0 != 0) goto label_0x55f968;                           // 0x0055f958: bnez $s0, 0x55f968
    at = 0x31 << 16;                                            // 0x0055f95c: lui $at, 0x31
    goto label_0x55f9a8;                                        // 0x0055f960: b 0x55f9a8
    v0 = -1;                                                    // 0x0055f964: addiu $v0, $zero, -1
label_0x55f968:
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x0055f968: lbu $v0, 0x37ac($at)
    if (v0 == 0) goto label_0x55f984;                           // 0x0055f96c: beqz $v0, 0x55f984
    a0 = s2;                                                    // 0x0055f970: move $a0, $s2
    v0 = 0x4000 << 16;                                          // 0x0055f974: lui $v0, 0x4000
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0055f978: mtc1 $v0, $f0
    /* nop */                                                   // 0x0055f97c: nop 
    FPU_F12 = FPU_F12 * FPU_F0;                                 // 0x0055f980: mul.s $f12, $f12, $f0
label_0x55f984:
    func_0055e750();  // 55e750                                 // 0x0055f984: jal 0x55e750
    /* nop */                                                   // 0x0055f988: nop 
    FPU_F12 = *(float*)(s2);  // Load float                     // 0x0055f98c: lwc1 $f12, 0($s2)
    s3 = (int64_t)v0 << 0x38;                                   // 0x0055f990: dsll32 $s3, $v0, 0x18
    a0 = s0;                                                    // 0x0055f994: move $a0, $s0
    a1 = s1;                                                    // 0x0055f998: move $a1, $s1
    func_00192fb0();  // 192fb0                                 // 0x0055f99c: jal 0x192fb0
    s3 = (int64_t)s3 >> 0x38;                                   // 0x0055f9a0: dsra32 $s3, $s3, 0x18
    v0 = s3;                                                    // 0x0055f9a4: move $v0, $s3
label_0x55f9a8:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0055f9a8: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0055f9ac: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055f9b0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055f9b4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055f9b8: lq $s0, 0($sp)
    return;                                                     // 0x0055f9bc: jr $ra
    sp = sp + 0x50;                                             // 0x0055f9c0: addiu $sp, $sp, 0x50
}