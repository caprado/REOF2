void func_0068b2e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0 & 0xff;                                             // 0x0068b2e0: andi $v0, $a0, 0xff
    sp = sp + -0x40;                                            // 0x0068b2e4: addiu $sp, $sp, -0x40
    v0 = v0 & 0x1f;                                             // 0x0068b2e8: andi $v0, $v0, 0x1f
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0068b2ec: sd $ra, 0x30($sp)
    v1 = v0 << 6;                                               // 0x0068b2f0: sll $v1, $v0, 6
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0068b2f4: sq $s2, 0x20($sp)
    v0 = 0x39 << 16;                                            // 0x0068b2f8: lui $v0, 0x39
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0068b2fc: sq $s1, 0x10($sp)
    v0 = 0x00396e10;  // v0 + 0x6e10                            // 0x0068b300: addiu $v0, $v0, 0x6e10
    *(vec128_t*)(sp) = s0;                                      // 0x0068b304: sq $s0, 0($sp)
    s1 = v0 + v1;                                               // 0x0068b308: addu $s1, $v0, $v1
    v0 = *(int8_t*)(s1);                                        // 0x0068b30c: lb $v0, 0($s1)
    if (v0 == 0) goto label_0x68b324;                           // 0x0068b310: beqz $v0, 0x68b324
    s2 = 0;                                                     // 0x0068b314: move $s2, $zero
    s0 = a1 & 0xff;                                             // 0x0068b318: andi $s0, $a1, 0xff
    if (s0 != 0) goto label_0x68b32c;                           // 0x0068b31c: bnez $s0, 0x68b32c
    /* nop */                                                   // 0x0068b320: nop 
label_0x68b324:
    goto label_0x68b404;                                        // 0x0068b324: b 0x68b404
    v0 = 0;                                                     // 0x0068b328: move $v0, $zero
label_0x68b32c:
    v0 = *(int32_t*)((s1) + 0x20);                              // 0x0068b32c: lw $v0, 0x20($s1)
    v0 = v0 & 0x10;                                             // 0x0068b330: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x68b344;                           // 0x0068b334: beqz $v0, 0x68b344
    v0 = 0;                                                     // 0x0068b338: move $v0, $zero
    goto label_0x68b408;                                        // 0x0068b33c: b 0x68b408
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0068b340: ld $ra, 0x30($sp)
label_0x68b344:
    v0 = *(uint8_t*)((s1) + 0x19);                              // 0x0068b344: lbu $v0, 0x19($s1)
    if (v0 == 0) goto label_0x68b358;                           // 0x0068b348: beqz $v0, 0x68b358
    v0 = 0;                                                     // 0x0068b34c: move $v0, $zero
    goto label_0x68b404;                                        // 0x0068b350: b 0x68b404
    /* nop */                                                   // 0x0068b354: nop 
label_0x68b358:
    v0 = *(int8_t*)((s1) + 0x25);                               // 0x0068b358: lb $v0, 0x25($s1)
    if (v0 > 0) goto label_0x68b36c;                            // 0x0068b35c: bgtz $v0, 0x68b36c
    v0 = 0;                                                     // 0x0068b360: move $v0, $zero
    goto label_0x68b404;                                        // 0x0068b364: b 0x68b404
    /* nop */                                                   // 0x0068b368: nop 
label_0x68b36c:
    func_00689a90();  // 689a90                                 // 0x0068b36c: jal 0x689a90
    /* nop */                                                   // 0x0068b370: nop 
    v1 = *(uint8_t*)((s1) + 0x18);                              // 0x0068b374: lbu $v1, 0x18($s1)
    v0 = 8;                                                     // 0x0068b378: addiu $v0, $zero, 8
    v1 = v1 & s0;                                               // 0x0068b37c: and $v1, $v1, $s0
    if (v1 == v0) goto label_0x68b3f0;                          // 0x0068b380: beq $v1, $v0, 0x68b3f0
    a0 = s1;                                                    // 0x0068b384: move $a0, $s1
    v0 = 4;                                                     // 0x0068b388: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x68b3dc;                          // 0x0068b38c: beq $v1, $v0, 0x68b3dc
    a0 = s1;                                                    // 0x0068b390: move $a0, $s1
    v0 = 2;                                                     // 0x0068b394: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x68b3c8;                          // 0x0068b398: beq $v1, $v0, 0x68b3c8
    a0 = s1;                                                    // 0x0068b39c: move $a0, $s1
    v0 = 1;                                                     // 0x0068b3a0: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x68b3b4;                          // 0x0068b3a4: beq $v1, $v0, 0x68b3b4
    a0 = s1;                                                    // 0x0068b3a8: move $a0, $s1
    goto label_0x68b404;                                        // 0x0068b3ac: b 0x68b404
    v0 = s2;                                                    // 0x0068b3b0: move $v0, $s2
label_0x68b3b4:
    func_0068b590();  // 68b590                                 // 0x0068b3b4: jal 0x68b590
    /* nop */                                                   // 0x0068b3b8: nop 
    s2 = (int64_t)v0 << 0x38;                                   // 0x0068b3bc: dsll32 $s2, $v0, 0x18
    goto label_0x68b400;                                        // 0x0068b3c0: b 0x68b400
    s2 = (int64_t)s2 >> 0x38;                                   // 0x0068b3c4: dsra32 $s2, $s2, 0x18
label_0x68b3c8:
    func_0068b420();  // 68b420                                 // 0x0068b3c8: jal 0x68b420
    /* nop */                                                   // 0x0068b3cc: nop 
    s2 = (int64_t)v0 << 0x38;                                   // 0x0068b3d0: dsll32 $s2, $v0, 0x18
    goto label_0x68b400;                                        // 0x0068b3d4: b 0x68b400
    s2 = (int64_t)s2 >> 0x38;                                   // 0x0068b3d8: dsra32 $s2, $s2, 0x18
label_0x68b3dc:
    func_0068b650();  // 68b650                                 // 0x0068b3dc: jal 0x68b650
    /* nop */                                                   // 0x0068b3e0: nop 
    s2 = (int64_t)v0 << 0x38;                                   // 0x0068b3e4: dsll32 $s2, $v0, 0x18
    goto label_0x68b400;                                        // 0x0068b3e8: b 0x68b400
    s2 = (int64_t)s2 >> 0x38;                                   // 0x0068b3ec: dsra32 $s2, $s2, 0x18
label_0x68b3f0:
    func_0068b4e0();  // 68b4e0                                 // 0x0068b3f0: jal 0x68b4e0
    /* nop */                                                   // 0x0068b3f4: nop 
    s2 = (int64_t)v0 << 0x38;                                   // 0x0068b3f8: dsll32 $s2, $v0, 0x18
    s2 = (int64_t)s2 >> 0x38;                                   // 0x0068b3fc: dsra32 $s2, $s2, 0x18
label_0x68b400:
    v0 = s2;                                                    // 0x0068b400: move $v0, $s2
label_0x68b404:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0068b404: ld $ra, 0x30($sp)
label_0x68b408:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0068b408: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0068b40c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0068b410: lq $s0, 0($sp)
    return;                                                     // 0x0068b414: jr $ra
    sp = sp + 0x40;                                             // 0x0068b418: addiu $sp, $sp, 0x40
}