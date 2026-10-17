void func_00615790() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00615790: addiu $sp, $sp, -0x80
    v0 = 0x76 << 16;                                            // 0x00615794: lui $v0, 0x76
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00615798: sd $ra, 0x50($sp)
    v0 = 0x00760630;  // v0 + 0x630                             // 0x0061579c: addiu $v0, $v0, 0x630
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006157a0: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006157a4: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006157a8: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006157ac: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006157b0: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006157b4: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x006157b8: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x006157bc: move $s1, $a2
    a0 = *(uint8_t*)((a0) + 0xbb0);                             // 0x006157c0: lbu $a0, 0xbb0($a0)
    s0 = a3;                                                    // 0x006157c4: move $s0, $a3
    v1 = a0 << 1;                                               // 0x006157c8: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006157cc: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x006157d0: sll $v1, $v1, 5
    s4 = v0 + v1;                                               // 0x006157d4: addu $s4, $v0, $v1
    func_006b1f60();  // 6b1f60                                 // 0x006157d8: jal 0x6b1f60
    a0 = s4;                                                    // 0x006157dc: move $a0, $s4
    if (v0 != 0) goto label_0x6157f0;                           // 0x006157e0: bnez $v0, 0x6157f0
    /* nop */                                                   // 0x006157e4: nop 
    goto label_0x6158b8;                                        // 0x006157e8: b 0x6158b8
    v0 = 0;                                                     // 0x006157ec: move $v0, $zero
label_0x6157f0:
    a2 = *(int8_t*)((s4) + 0x40);                               // 0x006157f0: lb $a2, 0x40($s4)
    v1 = 0xff;                                                  // 0x006157f4: addiu $v1, $zero, 0xff
    if (a2 != v1) goto label_0x615808;                          // 0x006157f8: bne $a2, $v1, 0x615808
    a0 = s4;                                                    // 0x006157fc: move $a0, $s4
    goto label_0x6158b8;                                        // 0x00615800: b 0x6158b8
    v0 = 0;                                                     // 0x00615804: move $v0, $zero
label_0x615808:
    a1 = v0;                                                    // 0x00615808: move $a1, $v0
    func_006b2dc0();  // 6b2dc0                                 // 0x0061580c: jal 0x6b2dc0
    a3 = sp + 0x7c;                                             // 0x00615810: addiu $a3, $sp, 0x7c
    a1 = *(int8_t*)((sp) + 0x7d);                               // 0x00615814: lb $a1, 0x7d($sp)
    v0 = *(uint16_t*)((s3) + 0x1e2);                            // 0x00615818: lhu $v0, 0x1e2($s3)
    if (a1 == v0) goto label_0x61582c;                          // 0x0061581c: beq $a1, $v0, 0x61582c
    v0 = 0;                                                     // 0x00615820: move $v0, $zero
    goto label_0x6158bc;                                        // 0x00615824: b 0x6158bc
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00615828: ld $ra, 0x50($sp)
label_0x61582c:
    a0 = *(int8_t*)((sp) + 0x7e);                               // 0x0061582c: lb $a0, 0x7e($sp)
    if (a1 != a0) goto label_0x615840;                          // 0x00615830: bne $a1, $a0, 0x615840
    a2 = sp + 0x7f;                                             // 0x00615834: addiu $a2, $sp, 0x7f
    goto label_0x6158b8;                                        // 0x00615838: b 0x6158b8
    v0 = 0;                                                     // 0x0061583c: move $v0, $zero
label_0x615840:
    func_005cddc0();  // 5cddc0                                 // 0x00615840: jal 0x5cddc0
    /* nop */                                                   // 0x00615844: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x00615848: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0061584c: dsra32 $v0, $v0, 0x18
    if (v0 >= 0) goto label_0x615860;                           // 0x00615850: bgez $v0, 0x615860
    /* nop */                                                   // 0x00615854: nop 
    goto label_0x6158b8;                                        // 0x00615858: b 0x6158b8
    v0 = 0;                                                     // 0x0061585c: move $v0, $zero
label_0x615860:
    a0 = *(uint8_t*)((sp) + 0x7f);                              // 0x00615860: lbu $a0, 0x7f($sp)
    a1 = s3;                                                    // 0x00615864: move $a1, $s3
    a2 = sp + 0x68;                                             // 0x00615868: addiu $a2, $sp, 0x68
    a3 = sp + 0x78;                                             // 0x0061586c: addiu $a3, $sp, 0x78
    func_00550650();  // 550650                                 // 0x00615870: jal 0x550650
    t0 = 0;                                                     // 0x00615874: move $t0, $zero
    if (v0 != 0) goto label_0x615888;                           // 0x00615878: bnez $v0, 0x615888
    /* nop */                                                   // 0x0061587c: nop 
    goto label_0x6158b8;                                        // 0x00615880: b 0x6158b8
    v0 = 0;                                                     // 0x00615884: move $v0, $zero
label_0x615888:
    a0 = *(int8_t*)((sp) + 0x7f);                               // 0x00615888: lb $a0, 0x7f($sp)
    v1 = sp + 0x68;                                             // 0x0061588c: addiu $v1, $sp, 0x68
    v0 = 1;                                                     // 0x00615890: addiu $v0, $zero, 1
    *(uint8_t*)(s2) = a0;                                       // 0x00615894: sb $a0, 0($s2)
    a0 = *(int32_t*)((sp) + 0x78);                              // 0x00615898: lw $a0, 0x78($sp)
    *(uint16_t*)(s1) = a0;                                      // 0x0061589c: sh $a0, 0($s1)
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x006158a0: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x006158a4: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x006158a8: lwc1 $f0, 8($v1)
    *(float*)(s0) = FPU_F2;  // Store float                     // 0x006158ac: swc1 $f2, 0($s0)
    *(float*)((s0) + 4) = FPU_F1;  // Store float               // 0x006158b0: swc1 $f1, 4($s0)
    *(float*)((s0) + 8) = FPU_F0;  // Store float               // 0x006158b4: swc1 $f0, 8($s0)
label_0x6158b8:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006158b8: ld $ra, 0x50($sp)
label_0x6158bc:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006158bc: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006158c0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006158c4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006158c8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006158cc: lq $s0, 0($sp)
    return;                                                     // 0x006158d0: jr $ra
    sp = sp + 0x80;                                             // 0x006158d4: addiu $sp, $sp, 0x80
}