void func_005fb420() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005fb420: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005fb424: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005fb428: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005fb42c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005fb430: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5fb48c;                          // 0x005fb434: beq $a1, $v1, 0x5fb48c
    s0 = a0;                                                    // 0x005fb438: move $s0, $a0
    if (a1 == 0) goto label_0x5fb44c;                           // 0x005fb43c: beqz $a1, 0x5fb44c
    v1 = a1 + 1;                                                // 0x005fb440: addiu $v1, $a1, 1
    goto label_0x5fb4e0;                                        // 0x005fb444: b 0x5fb4e0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fb448: ld $ra, 0x10($sp)
label_0x5fb44c:
    v0 = 0x23;                                                  // 0x005fb44c: addiu $v0, $zero, 0x23
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005fb450: sb $v1, 0xa($s0)
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x005fb454: lh $v1, 0x520($s0)
    if (v1 != v0) goto label_0x5fb46c;                          // 0x005fb458: bne $v1, $v0, 0x5fb46c
    /* nop */                                                   // 0x005fb45c: nop 
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005fb460: lh $v0, 0x92($s0)
    v0 = v0 + -0x8000;                                          // 0x005fb464: addiu $v0, $v0, -0x8000
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005fb468: sh $v0, 0x92($s0)
label_0x5fb46c:
    FPU_F0 = *(float*)((s0) + 0xd44);  // Load float            // 0x005fb46c: lwc1 $f0, 0xd44($s0)
    a0 = s0;                                                    // 0x005fb470: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005fb474: mtc1 $zero, $f12
    a1 = 0x29;                                                  // 0x005fb478: addiu $a1, $zero, 0x29
    func_005fea40();  // 5fea40                                 // 0x005fb47c: jal 0x5fea40
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005fb480: swc1 $f0, 0x3c($s0)
    goto label_0x5fb4dc;                                        // 0x005fb484: b 0x5fb4dc
    /* nop */                                                   // 0x005fb488: nop 
label_0x5fb48c:
    v0 = 0x3f80 << 16;                                          // 0x005fb48c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005fb490: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005fb494: jal 0x55eb00
    /* nop */                                                   // 0x005fb498: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005fb49c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005fb4a0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5fb4dc;                           // 0x005fb4a4: blez $v1, 0x5fb4dc
    /* nop */                                                   // 0x005fb4a8: nop 
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x005fb4ac: lh $v0, 0x540($s0)
    if (v0 <= 0) goto label_0x5fb4d0;                           // 0x005fb4b0: blez $v0, 0x5fb4d0
    a0 = s0;                                                    // 0x005fb4b4: move $a0, $s0
    a0 = s0;                                                    // 0x005fb4b8: move $a0, $s0
    a1 = 4;                                                     // 0x005fb4bc: addiu $a1, $zero, 4
    func_005fc950();  // 5fc950                                 // 0x005fb4c0: jal 0x5fc950
    a2 = 3;                                                     // 0x005fb4c4: addiu $a2, $zero, 3
    goto label_0x5fb4dc;                                        // 0x005fb4c8: b 0x5fb4dc
    /* nop */                                                   // 0x005fb4cc: nop 
label_0x5fb4d0:
    a1 = 4;                                                     // 0x005fb4d0: addiu $a1, $zero, 4
    func_005fc950();  // 5fc950                                 // 0x005fb4d4: jal 0x5fc950
    a2 = 2;                                                     // 0x005fb4d8: addiu $a2, $zero, 2
label_0x5fb4dc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fb4dc: ld $ra, 0x10($sp)
label_0x5fb4e0:
    s0 = *(vec128_t*)(sp);                                      // 0x005fb4e0: lq $s0, 0($sp)
    return;                                                     // 0x005fb4e4: jr $ra
    sp = sp + 0x20;                                             // 0x005fb4e8: addiu $sp, $sp, 0x20
}