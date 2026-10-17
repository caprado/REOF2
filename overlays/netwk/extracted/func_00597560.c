void func_00597560() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00597560: addiu $sp, $sp, -0x60
    v0 = -1;                                                    // 0x00597564: addiu $v0, $zero, -1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00597568: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059756c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00597570: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x00597574: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00597578: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x0059757c: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x00597580: sq $s0, 0($sp)
    s1 = a3;                                                    // 0x00597584: move $s1, $a3
    v1 = g_0024a9c8;  // Global at 0x0024a9c8 (gp-0x6728)       // 0x00597588: lw $v1, -0x6728($gp)
    if (v1 != v0) goto label_0x59759c;                          // 0x0059758c: bne $v1, $v0, 0x59759c
    s0 = t0;                                                    // 0x00597590: move $s0, $t0
    goto label_0x59764c;                                        // 0x00597594: b 0x59764c
    v0 = -3;                                                    // 0x00597598: addiu $v0, $zero, -3
label_0x59759c:
    a1 = sp + 0x5c;                                             // 0x0059759c: addiu $a1, $sp, 0x5c
    a2 = sp + 0x58;                                             // 0x005975a0: addiu $a2, $sp, 0x58
    func_00599230();  // 599230                                 // 0x005975a4: jal 0x599230
    a3 = sp + 0x54;                                             // 0x005975a8: addiu $a3, $sp, 0x54
    a0 = -1;                                                    // 0x005975ac: addiu $a0, $zero, -1
    if (v0 != a0) goto label_0x5975c0;                          // 0x005975b0: bne $v0, $a0, 0x5975c0
    /* nop */                                                   // 0x005975b4: nop 
    goto label_0x59764c;                                        // 0x005975b8: b 0x59764c
    v0 = 0;                                                     // 0x005975bc: move $v0, $zero
label_0x5975c0:
    v1 = *(int32_t*)((sp) + 0x5c);                              // 0x005975c0: lw $v1, 0x5c($sp)
    *(uint32_t*)((sp) + 0x54) = 0;                              // 0x005975c4: sw $zero, 0x54($sp)
    if (v1 == a0) goto label_0x5975fc;                          // 0x005975c8: beq $v1, $a0, 0x5975fc
    *(uint32_t*)((sp) + 0x50) = 0;                              // 0x005975cc: sw $zero, 0x50($sp)
    func_00599020();  // 599020                                 // 0x005975d0: jal 0x599020
    a0 = v0;                                                    // 0x005975d4: move $a0, $v0
    v1 = *(int32_t*)((sp) + 0x5c);                              // 0x005975d8: lw $v1, 0x5c($sp)
    a1 = s3 & 0xff;                                             // 0x005975dc: andi $a1, $s3, 0xff
    a2 = s2 & 0xff;                                             // 0x005975e0: andi $a2, $s2, 0xff
    a3 = sp + 0x54;                                             // 0x005975e4: addiu $a3, $sp, 0x54
    t0 = sp + 0x50;                                             // 0x005975e8: addiu $t0, $sp, 0x50
    t1 = s1;                                                    // 0x005975ec: move $t1, $s1
    t2 = 0;                                                     // 0x005975f0: move $t2, $zero
    func_00597670();  // 597670                                 // 0x005975f4: jal 0x597670
    a0 = v0 + v1;                                               // 0x005975f8: addu $a0, $v0, $v1
label_0x5975fc:
    a0 = *(int32_t*)((sp) + 0x58);                              // 0x005975fc: lw $a0, 0x58($sp)
    v0 = -1;                                                    // 0x00597600: addiu $v0, $zero, -1
    if (a0 == v0) goto label_0x597634;                          // 0x00597604: beq $a0, $v0, 0x597634
    /* nop */                                                   // 0x00597608: nop 
    func_005998e0();  // 5998e0                                 // 0x0059760c: jal 0x5998e0
    /* nop */                                                   // 0x00597610: nop 
    a1 = s3 & 0xff;                                             // 0x00597614: andi $a1, $s3, 0xff
    a2 = s2 & 0xff;                                             // 0x00597618: andi $a2, $s2, 0xff
    a0 = v0;                                                    // 0x0059761c: move $a0, $v0
    t1 = s1;                                                    // 0x00597620: move $t1, $s1
    a3 = sp + 0x54;                                             // 0x00597624: addiu $a3, $sp, 0x54
    t0 = sp + 0x50;                                             // 0x00597628: addiu $t0, $sp, 0x50
    func_00597670();  // 597670                                 // 0x0059762c: jal 0x597670
    t2 = 0 | 0x8000;                                            // 0x00597630: ori $t2, $zero, 0x8000
label_0x597634:
    v0 = *(int32_t*)((sp) + 0x54);                              // 0x00597634: lw $v0, 0x54($sp)
    if (v0 != 0) goto label_0x597648;                           // 0x00597638: bnez $v0, 0x597648
    *(uint32_t*)(s0) = v0;                                      // 0x0059763c: sw $v0, 0($s0)
    goto label_0x59764c;                                        // 0x00597640: b 0x59764c
    v0 = 0;                                                     // 0x00597644: move $v0, $zero
label_0x597648:
    v0 = 1;                                                     // 0x00597648: addiu $v0, $zero, 1
label_0x59764c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0059764c: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00597650: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00597654: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00597658: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059765c: lq $s0, 0($sp)
    return;                                                     // 0x00597660: jr $ra
    sp = sp + 0x60;                                             // 0x00597664: addiu $sp, $sp, 0x60
}