void func_005ed810() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ed810: addiu $sp, $sp, -0x20
    a1 = 4;                                                     // 0x005ed814: addiu $a1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ed818: sd $ra, 0x10($sp)
    v1 = 1;                                                     // 0x005ed81c: addiu $v1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x005ed820: sq $s0, 0($sp)
    a2 = *(int32_t*)((a0) + 0xcb0);                             // 0x005ed824: lw $a2, 0xcb0($a0)
    a2 = a2 | 1;                                                // 0x005ed828: ori $a2, $a2, 1
    *(uint32_t*)((a0) + 0xcb0) = a2;                            // 0x005ed82c: sw $a2, 0xcb0($a0)
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x005ed830: sh $a1, 0x546($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005ed834: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5ed8b0;                          // 0x005ed838: beq $a1, $v1, 0x5ed8b0
    s0 = a0;                                                    // 0x005ed83c: move $s0, $a0
    if (a1 == 0) goto label_0x5ed850;                           // 0x005ed840: beqz $a1, 0x5ed850
    v1 = a1 + 1;                                                // 0x005ed844: addiu $v1, $a1, 1
    goto label_0x5ed920;                                        // 0x005ed848: b 0x5ed920
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ed84c: ld $ra, 0x10($sp)
label_0x5ed850:
    v0 = 2;                                                     // 0x005ed850: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005ed854: sb $v1, 0xa($s0)
    a1 = 0xff;                                                  // 0x005ed858: addiu $a1, $zero, 0xff
    *(uint8_t*)((s0) + 0xbbb) = v0;                             // 0x005ed85c: sb $v0, 0xbbb($s0)
    v1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005ed860: lbu $v1, 0xbb0($s0)
    v0 = 0x38 << 16;                                            // 0x005ed864: lui $v0, 0x38
    v0 = 0x00387a90;  // v0 + 0x7a90                            // 0x005ed868: addiu $v0, $v0, 0x7a90
    v0 = v0 + v1;                                               // 0x005ed86c: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = a1;                                       // 0x005ed870: sb $a1, 0($v0)
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x005ed874: sh $zero, 0xc4c($s0)
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x005ed878: lh $v0, 0xc($s0)
    if (v0 != 0) goto label_0x5ed894;                           // 0x005ed87c: bnez $v0, 0x5ed894
    a1 = 0xf;                                                   // 0x005ed880: addiu $a1, $zero, 0xf
    func_005f0c30();  // 5f0c30                                 // 0x005ed884: jal 0x5f0c30
    a1 = 0xf;                                                   // 0x005ed888: addiu $a1, $zero, 0xf
    goto label_0x5ed8a0;                                        // 0x005ed88c: b 0x5ed8a0
    a0 = s0;                                                    // 0x005ed890: move $a0, $s0
label_0x5ed894:
    func_005f0d10();  // 5f0d10                                 // 0x005ed894: jal 0x5f0d10
    /* nop */                                                   // 0x005ed898: nop 
    a0 = s0;                                                    // 0x005ed89c: move $a0, $s0
label_0x5ed8a0:
    func_005f0c30();  // 5f0c30                                 // 0x005ed8a0: jal 0x5f0c30
    a1 = 0x10;                                                  // 0x005ed8a4: addiu $a1, $zero, 0x10
    goto label_0x5ed91c;                                        // 0x005ed8a8: b 0x5ed91c
    /* nop */                                                   // 0x005ed8ac: nop 
label_0x5ed8b0:
    v0 = 0x3f80 << 16;                                          // 0x005ed8b0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ed8b4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ed8b8: jal 0x55eb00
    /* nop */                                                   // 0x005ed8bc: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005ed8c0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005ed8c4: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5ed8e8;                           // 0x005ed8c8: blez $v1, 0x5ed8e8
    a0 = s0;                                                    // 0x005ed8cc: move $a0, $s0
    a1 = 1;                                                     // 0x005ed8d0: addiu $a1, $zero, 1
    a2 = 0;                                                     // 0x005ed8d4: move $a2, $zero
    func_005f1010();  // 5f1010                                 // 0x005ed8d8: jal 0x5f1010
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x005ed8dc: sb $zero, 0xbbb($s0)
    goto label_0x5ed91c;                                        // 0x005ed8e0: b 0x5ed91c
    /* nop */                                                   // 0x005ed8e4: nop 
label_0x5ed8e8:
    a0 = *(uint8_t*)((s0) + 0x174);                             // 0x005ed8e8: lbu $a0, 0x174($s0)
    v1 = 1;                                                     // 0x005ed8ec: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x5ed91c;                          // 0x005ed8f0: bne $a0, $v1, 0x5ed91c
    /* nop */                                                   // 0x005ed8f4: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x005ed8f8: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4260 << 16;                                          // 0x005ed8fc: lui $v1, 0x4260
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005ed900: mtc1 $v1, $f0
    /* nop */                                                   // 0x005ed904: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005ed908: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5ed91c;                          // 0x005ed90c: bc1t 0x5ed91c
    a0 = s0;                                                    // 0x005ed910: move $a0, $s0
    func_005f1d50();  // 5f1d50                                 // 0x005ed914: jal 0x5f1d50
    /* nop */                                                   // 0x005ed918: nop 
label_0x5ed91c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ed91c: ld $ra, 0x10($sp)
label_0x5ed920:
    s0 = *(vec128_t*)(sp);                                      // 0x005ed920: lq $s0, 0($sp)
    return;                                                     // 0x005ed924: jr $ra
    sp = sp + 0x20;                                             // 0x005ed928: addiu $sp, $sp, 0x20
}