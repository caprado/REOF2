void func_007de780() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007de780: addiu $sp, $sp, -0x20
    v0 = 2;                                                     // 0x007de784: addiu $v0, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007de788: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007de78c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x101a);                            // 0x007de790: lbu $v1, 0x101a($a0)
    if (v1 == v0) goto label_0x7de840;                          // 0x007de794: beq $v1, $v0, 0x7de840
    s0 = a0;                                                    // 0x007de798: move $s0, $a0
    v0 = 1;                                                     // 0x007de79c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7de7e8;                          // 0x007de7a0: beq $v1, $v0, 0x7de7e8
    a0 = s0;                                                    // 0x007de7a4: move $a0, $s0
    if (v1 == 0) goto label_0x7de7b8;                           // 0x007de7a8: beqz $v1, 0x7de7b8
    /* nop */                                                   // 0x007de7ac: nop 
    goto label_0x7de858;                                        // 0x007de7b0: b 0x7de858
    /* nop */                                                   // 0x007de7b4: nop 
label_0x7de7b8:
    v0 = v1 + 1;                                                // 0x007de7b8: addiu $v0, $v1, 1
    at = 0x31 << 16;                                            // 0x007de7bc: lui $at, 0x31
    *(uint8_t*)((s0) + 0x101a) = v0;                            // 0x007de7c0: sb $v0, 0x101a($s0)
    v1 = 0x12c;                                                 // 0x007de7c4: addiu $v1, $zero, 0x12c
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007de7c8: sb $zero, 0x101b($s0)
    v0 = 0x258;                                                 // 0x007de7cc: addiu $v0, $zero, 0x258
    *(uint16_t*)((s0) + 0x108c) = 0;                            // 0x007de7d0: sh $zero, 0x108c($s0)
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x007de7d4: lbu $a0, 0x37ac($at)
    if (a0 == 0) v1 = v0;                                       // 0x007de7d8: movz $v1, $v0, $a0
    *(uint16_t*)((s0) + 0x105c) = v1;                           // 0x007de7dc: sh $v1, 0x105c($s0)
    *(uint16_t*)((s0) + 0x1060) = 0;                            // 0x007de7e0: sh $zero, 0x1060($s0)
    a0 = s0;                                                    // 0x007de7e4: move $a0, $s0
label_0x7de7e8:
    func_007e2120();  // 7e2120                                 // 0x007de7e8: jal 0x7e2120
    a1 = 0xd;                                                   // 0x007de7ec: addiu $a1, $zero, 0xd
    if (v0 == 0) goto label_0x7de800;                           // 0x007de7f0: beqz $v0, 0x7de800
    a0 = s0;                                                    // 0x007de7f4: move $a0, $s0
    goto label_0x7de864;                                        // 0x007de7f8: b 0x7de864
    v0 = 1;                                                     // 0x007de7fc: addiu $v0, $zero, 1
label_0x7de800:
    func_007e3080();  // 7e3080                                 // 0x007de800: jal 0x7e3080
    a1 = 0;                                                     // 0x007de804: move $a1, $zero
    if (v0 == 0) goto label_0x7de860;                           // 0x007de808: beqz $v0, 0x7de860
    /* nop */                                                   // 0x007de80c: nop 
    v0 = 0xfee << 16;                                           // 0x007de810: lui $v0, 0xfee
    a0 = s0;                                                    // 0x007de814: move $a0, $s0
    func_007e1bf0();  // 7e1bf0                                 // 0x007de818: jal 0x7e1bf0
    a1 = 0x0feee004;  // v0 | 0xe004                            // 0x007de81c: ori $a1, $v0, 0xe004
    if (v0 == 0) goto label_0x7de860;                           // 0x007de820: beqz $v0, 0x7de860
    /* nop */                                                   // 0x007de824: nop 
    v1 = *(uint8_t*)((s0) + 0x101a);                            // 0x007de828: lbu $v1, 0x101a($s0)
    v0 = 0x64;                                                  // 0x007de82c: addiu $v0, $zero, 0x64
    v1 = v1 + 1;                                                // 0x007de830: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0x101a) = v1;                            // 0x007de834: sb $v1, 0x101a($s0)
    goto label_0x7de860;                                        // 0x007de838: b 0x7de860
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007de83c: sb $v0, 0x101b($s0)
label_0x7de840:
    func_007e2120();  // 7e2120                                 // 0x007de840: jal 0x7e2120
    a1 = 0xd;                                                   // 0x007de844: addiu $a1, $zero, 0xd
    if (v0 == 0) goto label_0x7de860;                           // 0x007de848: beqz $v0, 0x7de860
    /* nop */                                                   // 0x007de84c: nop 
    goto label_0x7de864;                                        // 0x007de850: b 0x7de864
    v0 = 1;                                                     // 0x007de854: addiu $v0, $zero, 1
label_0x7de858:
    goto label_0x7de868;                                        // 0x007de858: b 0x7de868
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007de85c: ld $ra, 0x10($sp)
label_0x7de860:
    v0 = 0;                                                     // 0x007de860: move $v0, $zero
label_0x7de864:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007de864: ld $ra, 0x10($sp)
label_0x7de868:
    s0 = *(vec128_t*)(sp);                                      // 0x007de868: lq $s0, 0($sp)
    return;                                                     // 0x007de86c: jr $ra
    sp = sp + 0x20;                                             // 0x007de870: addiu $sp, $sp, 0x20
}