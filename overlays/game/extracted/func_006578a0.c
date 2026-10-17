void func_006578a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006578a0: addiu $sp, $sp, -0x20
    a1 = 0xb;                                                   // 0x006578a4: addiu $a1, $zero, 0xb
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006578a8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006578ac: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x006578b0: lbu $a2, 0xa($a0)
    if (a2 == a1) goto label_0x6579b8;                          // 0x006578b4: beq $a2, $a1, 0x6579b8
    s0 = a0;                                                    // 0x006578b8: move $s0, $a0
    v1 = 0xa;                                                   // 0x006578bc: addiu $v1, $zero, 0xa
    if (a2 == v1) goto label_0x657990;                          // 0x006578c0: beq $a2, $v1, 0x657990
    v1 = 1;                                                     // 0x006578c4: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x65791c;                          // 0x006578c8: beq $a2, $v1, 0x65791c
    /* nop */                                                   // 0x006578cc: nop 
    if (a2 == 0) goto label_0x6578e0;                           // 0x006578d0: beqz $a2, 0x6578e0
    v1 = a2 + 1;                                                // 0x006578d4: addiu $v1, $a2, 1
    goto label_0x657a74;                                        // 0x006578d8: b 0x657a74
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006578dc: ld $ra, 0x10($sp)
label_0x6578e0:
    v0 = 0x18;                                                  // 0x006578e0: addiu $v0, $zero, 0x18
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006578e4: sb $v1, 0xa($s0)
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x006578e8: lh $v1, 0x520($s0)
    if (v1 != v0) goto label_0x657904;                          // 0x006578ec: bne $v1, $v0, 0x657904
    /* nop */                                                   // 0x006578f0: nop 
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x006578f4: lh $v0, 0x92($s0)
    v0 = v0 + -0x8000;                                          // 0x006578f8: addiu $v0, $v0, -0x8000
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006578fc: sh $v0, 0x92($s0)
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x00657900: sb $a1, 0xa($s0)
label_0x657904:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00657904: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00657908: move $a0, $s0
    func_00659ea0();  // 659ea0                                 // 0x0065790c: jal 0x659ea0
    a1 = 0x12;                                                  // 0x00657910: addiu $a1, $zero, 0x12
    goto label_0x657a70;                                        // 0x00657914: b 0x657a70
    /* nop */                                                   // 0x00657918: nop 
label_0x65791c:
    v0 = 0x3f80 << 16;                                          // 0x0065791c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00657920: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00657924: jal 0x55eb00
    /* nop */                                                   // 0x00657928: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0065792c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00657930: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x657a70;                           // 0x00657934: blez $v1, 0x657a70
    /* nop */                                                   // 0x00657938: nop 
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x0065793c: lh $v0, 0x540($s0)
    if (v0 <= 0) goto label_0x657958;                           // 0x00657940: blez $v0, 0x657958
    a0 = s0;                                                    // 0x00657944: move $a0, $s0
    func_00658c20();  // 658c20                                 // 0x00657948: jal 0x658c20
    /* nop */                                                   // 0x0065794c: nop 
    goto label_0x657a70;                                        // 0x00657950: b 0x657a70
    /* nop */                                                   // 0x00657954: nop 
label_0x657958:
    v0 = *(uint8_t*)((s0) + 5);                                 // 0x00657958: lbu $v0, 5($s0)
    if (v0 != 0) goto label_0x65797c;                           // 0x0065795c: bnez $v0, 0x65797c
    a0 = s0;                                                    // 0x00657960: move $a0, $s0
    a0 = s0;                                                    // 0x00657964: move $a0, $s0
    a1 = 3;                                                     // 0x00657968: addiu $a1, $zero, 3
    func_006590a0();  // 6590a0                                 // 0x0065796c: jal 0x6590a0
    a2 = 0;                                                     // 0x00657970: move $a2, $zero
    goto label_0x657a70;                                        // 0x00657974: b 0x657a70
    /* nop */                                                   // 0x00657978: nop 
label_0x65797c:
    a1 = 3;                                                     // 0x0065797c: addiu $a1, $zero, 3
    func_006590a0();  // 6590a0                                 // 0x00657980: jal 0x6590a0
    a2 = 4;                                                     // 0x00657984: addiu $a2, $zero, 4
    goto label_0x657a70;                                        // 0x00657988: b 0x657a70
    /* nop */                                                   // 0x0065798c: nop 
label_0x657990:
    v0 = a2 + 1;                                                // 0x00657990: addiu $v0, $a2, 1
    a1 = 0x12;                                                  // 0x00657994: addiu $a1, $zero, 0x12
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00657998: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0065799c: mtc1 $zero, $f12
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x006579a0: lh $v0, 0x92($s0)
    v0 = v0 + -0x8000;                                          // 0x006579a4: addiu $v0, $v0, -0x8000
    func_00659ea0();  // 659ea0                                 // 0x006579a8: jal 0x659ea0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006579ac: sh $v0, 0x92($s0)
    goto label_0x657a70;                                        // 0x006579b0: b 0x657a70
    /* nop */                                                   // 0x006579b4: nop 
label_0x6579b8:
    v0 = 0x3f80 << 16;                                          // 0x006579b8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006579bc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006579c0: jal 0x55eb00
    /* nop */                                                   // 0x006579c4: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006579c8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006579cc: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x657a70;                           // 0x006579d0: blez $v1, 0x657a70
    /* nop */                                                   // 0x006579d4: nop 
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x006579d8: lh $v0, 0x540($s0)
    if (v0 <= 0) goto label_0x657a40;                           // 0x006579dc: blez $v0, 0x657a40
    /* nop */                                                   // 0x006579e0: nop 
    v0 = *(uint8_t*)((s0) + 5);                                 // 0x006579e4: lbu $v0, 5($s0)
    if (v0 != 0) goto label_0x657a2c;                           // 0x006579e8: bnez $v0, 0x657a2c
    a0 = s0;                                                    // 0x006579ec: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 4);                                 // 0x006579f0: lbu $v0, 4($s0)
    if (v0 != 0) goto label_0x657a28;                           // 0x006579f4: bnez $v0, 0x657a28
    /* nop */                                                   // 0x006579f8: nop 
    v0 = *(uint8_t*)((s0) + 0xbc4);                             // 0x006579fc: lbu $v0, 0xbc4($s0)
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x00657a00: lbu $v1, 0xbbb($s0)
    v0 = v0 + 1;                                                // 0x00657a04: addiu $v0, $v0, 1
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x00657a08: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x657a28;                           // 0x00657a0c: bnez $v0, 0x657a28
    a0 = s0;                                                    // 0x00657a10: move $a0, $s0
    a1 = 1;                                                     // 0x00657a14: addiu $a1, $zero, 1
    func_006590a0();  // 6590a0                                 // 0x00657a18: jal 0x6590a0
    a2 = 0xa;                                                   // 0x00657a1c: addiu $a2, $zero, 0xa
    goto label_0x657a70;                                        // 0x00657a20: b 0x657a70
    /* nop */                                                   // 0x00657a24: nop 
label_0x657a28:
    a0 = s0;                                                    // 0x00657a28: move $a0, $s0
label_0x657a2c:
    a1 = 1;                                                     // 0x00657a2c: addiu $a1, $zero, 1
    func_006590a0();  // 6590a0                                 // 0x00657a30: jal 0x6590a0
    a2 = 3;                                                     // 0x00657a34: addiu $a2, $zero, 3
    goto label_0x657a70;                                        // 0x00657a38: b 0x657a70
    /* nop */                                                   // 0x00657a3c: nop 
label_0x657a40:
    v0 = *(uint8_t*)((s0) + 5);                                 // 0x00657a40: lbu $v0, 5($s0)
    if (v0 != 0) goto label_0x657a64;                           // 0x00657a44: bnez $v0, 0x657a64
    a0 = s0;                                                    // 0x00657a48: move $a0, $s0
    a0 = s0;                                                    // 0x00657a4c: move $a0, $s0
    a1 = 3;                                                     // 0x00657a50: addiu $a1, $zero, 3
    func_006590a0();  // 6590a0                                 // 0x00657a54: jal 0x6590a0
    a2 = 0;                                                     // 0x00657a58: move $a2, $zero
    goto label_0x657a70;                                        // 0x00657a5c: b 0x657a70
    /* nop */                                                   // 0x00657a60: nop 
label_0x657a64:
    a1 = 3;                                                     // 0x00657a64: addiu $a1, $zero, 3
    func_006590a0();  // 6590a0                                 // 0x00657a68: jal 0x6590a0
    a2 = 4;                                                     // 0x00657a6c: addiu $a2, $zero, 4
label_0x657a70:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00657a70: ld $ra, 0x10($sp)
label_0x657a74:
    s0 = *(vec128_t*)(sp);                                      // 0x00657a74: lq $s0, 0($sp)
    return;                                                     // 0x00657a78: jr $ra
    sp = sp + 0x20;                                             // 0x00657a7c: addiu $sp, $sp, 0x20
}