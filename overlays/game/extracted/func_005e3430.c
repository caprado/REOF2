void func_005e3430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e3430: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005e3434: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e3438: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e343c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005e3440: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5e34ac;                          // 0x005e3444: beq $a1, $v1, 0x5e34ac
    s0 = a0;                                                    // 0x005e3448: move $s0, $a0
    if (a1 == 0) goto label_0x5e345c;                           // 0x005e344c: beqz $a1, 0x5e345c
    /* nop */                                                   // 0x005e3450: nop 
    goto label_0x5e34d8;                                        // 0x005e3454: b 0x5e34d8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e3458: ld $ra, 0x10($sp)
label_0x5e345c:
    v0 = a1 + 1;                                                // 0x005e345c: addiu $v0, $a1, 1
    a1 = 0x12;                                                  // 0x005e3460: addiu $a1, $zero, 0x12
    func_005e3fc0();  // 5e3fc0                                 // 0x005e3464: jal 0x5e3fc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e3468: sb $v0, 0xa($s0)
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005e346c: lbu $a1, 0xbb0($s0)
    a0 = 0x38 << 16;                                            // 0x005e3470: lui $a0, 0x38
    a0 = 0x00387a90;  // a0 + 0x7a90                            // 0x005e3474: addiu $a0, $a0, 0x7a90
    v1 = 0x76 << 16;                                            // 0x005e3478: lui $v1, 0x76
    a2 = 0xff;                                                  // 0x005e347c: addiu $a2, $zero, 0xff
    v1 = 0x00760675;  // v1 + 0x675                             // 0x005e3480: addiu $v1, $v1, 0x675
    a0 = a0 + a1;                                               // 0x005e3484: addu $a0, $a0, $a1
    *(uint8_t*)(a0) = a2;                                       // 0x005e3488: sb $a2, 0($a0)
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x005e348c: sh $zero, 0xc4c($s0)
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005e3490: lbu $a1, 0xbb0($s0)
    a0 = a1 << 1;                                               // 0x005e3494: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005e3498: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x005e349c: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x005e34a0: addu $v1, $v1, $a0
    goto label_0x5e34d4;                                        // 0x005e34a4: b 0x5e34d4
    *(uint8_t*)(v1) = 0;                                        // 0x005e34a8: sb $zero, 0($v1)
label_0x5e34ac:
    v0 = 0x3f80 << 16;                                          // 0x005e34ac: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e34b0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e34b4: jal 0x55eb00
    /* nop */                                                   // 0x005e34b8: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005e34bc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005e34c0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5e34d4;                           // 0x005e34c4: blez $v1, 0x5e34d4
    a0 = s0;                                                    // 0x005e34c8: move $a0, $s0
    func_005e3870();  // 5e3870                                 // 0x005e34cc: jal 0x5e3870
    /* nop */                                                   // 0x005e34d0: nop 
label_0x5e34d4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e34d4: ld $ra, 0x10($sp)
label_0x5e34d8:
    s0 = *(vec128_t*)(sp);                                      // 0x005e34d8: lq $s0, 0($sp)
    return;                                                     // 0x005e34dc: jr $ra
    sp = sp + 0x20;                                             // 0x005e34e0: addiu $sp, $sp, 0x20
}