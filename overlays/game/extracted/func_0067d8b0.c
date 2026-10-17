void func_0067d8b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067d8b0: addiu $sp, $sp, -0x20
    a1 = 4;                                                     // 0x0067d8b4: addiu $a1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067d8b8: sd $ra, 0x10($sp)
    v1 = 1;                                                     // 0x0067d8bc: addiu $v1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x0067d8c0: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x0067d8c4: sh $a1, 0x546($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0067d8c8: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x67d928;                          // 0x0067d8cc: beq $a1, $v1, 0x67d928
    s0 = a0;                                                    // 0x0067d8d0: move $s0, $a0
    if (a1 == 0) goto label_0x67d8e4;                           // 0x0067d8d4: beqz $a1, 0x67d8e4
    /* nop */                                                   // 0x0067d8d8: nop 
    goto label_0x67d994;                                        // 0x0067d8dc: b 0x67d994
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067d8e0: ld $ra, 0x10($sp)
label_0x67d8e4:
    v0 = a1 + 1;                                                // 0x0067d8e4: addiu $v0, $a1, 1
    a2 = 0;                                                     // 0x0067d8e8: move $a2, $zero
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067d8ec: sb $v0, 0xa($s0)
    a1 = 0x14;                                                  // 0x0067d8f0: addiu $a1, $zero, 0x14
    func_00686c00();  // 686c00                                 // 0x0067d8f4: jal 0x686c00
    *(uint8_t*)((s0) + 0xbbb) = v1;                             // 0x0067d8f8: sb $v1, 0xbbb($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0067d8fc: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067d900: jal 0x55eb00
    a0 = s0;                                                    // 0x0067d904: move $a0, $s0
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067d908: lbu $a0, 0xbb0($s0)
    v1 = 0x38 << 16;                                            // 0x0067d90c: lui $v1, 0x38
    v1 = 0x00387a90;  // v1 + 0x7a90                            // 0x0067d910: addiu $v1, $v1, 0x7a90
    a1 = 0xff;                                                  // 0x0067d914: addiu $a1, $zero, 0xff
    v1 = v1 + a0;                                               // 0x0067d918: addu $v1, $v1, $a0
    *(uint8_t*)(v1) = a1;                                       // 0x0067d91c: sb $a1, 0($v1)
    goto label_0x67d990;                                        // 0x0067d920: b 0x67d990
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x0067d924: sh $zero, 0xc4c($s0)
label_0x67d928:
    v0 = 0x3f80 << 16;                                          // 0x0067d928: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067d92c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067d930: jal 0x55eb00
    /* nop */                                                   // 0x0067d934: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0067d938: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0067d93c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x67d960;                           // 0x0067d940: blez $v1, 0x67d960
    a0 = s0;                                                    // 0x0067d944: move $a0, $s0
    a1 = 1;                                                     // 0x0067d948: addiu $a1, $zero, 1
    a2 = 0;                                                     // 0x0067d94c: move $a2, $zero
    func_00685980();  // 685980                                 // 0x0067d950: jal 0x685980
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x0067d954: sb $zero, 0xbbb($s0)
    goto label_0x67d990;                                        // 0x0067d958: b 0x67d990
    /* nop */                                                   // 0x0067d95c: nop 
label_0x67d960:
    v1 = *(int8_t*)((s0) + 0xd5d);                              // 0x0067d960: lb $v1, 0xd5d($s0)
    if (v1 == 0) goto label_0x67d990;                           // 0x0067d964: beqz $v1, 0x67d990
    /* nop */                                                   // 0x0067d968: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0067d96c: lwc1 $f1, 0x1e4($s0)
    v1 = 0x42b4 << 16;                                          // 0x0067d970: lui $v1, 0x42b4
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0067d974: mtc1 $v1, $f0
    /* nop */                                                   // 0x0067d978: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0067d97c: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x67d990;                          // 0x0067d980: bc1t 0x67d990
    a0 = s0;                                                    // 0x0067d984: move $a0, $s0
    func_006875c0();  // 6875c0                                 // 0x0067d988: jal 0x6875c0
    /* nop */                                                   // 0x0067d98c: nop 
label_0x67d990:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067d990: ld $ra, 0x10($sp)
label_0x67d994:
    s0 = *(vec128_t*)(sp);                                      // 0x0067d994: lq $s0, 0($sp)
    return;                                                     // 0x0067d998: jr $ra
    sp = sp + 0x20;                                             // 0x0067d99c: addiu $sp, $sp, 0x20
}