void func_00689620() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00689620: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00689624: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00689628: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0068962c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00689630: move $s2, $a0
    if (s2 == 0) goto label_0x689780;                           // 0x00689634: beqz $s2, 0x689780
    *(vec128_t*)(sp) = s0;                                      // 0x00689638: sq $s0, 0($sp)
    v1 = *(int32_t*)((s2) + 0x2c);                              // 0x0068963c: lw $v1, 0x2c($s2)
    if (v1 != 0) goto label_0x689650;                           // 0x00689640: bnez $v1, 0x689650
    /* nop */                                                   // 0x00689644: nop 
    goto label_0x689784;                                        // 0x00689648: b 0x689784
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0068964c: ld $ra, 0x30($sp)
label_0x689650:
    FPU_F0 = *(float*)((v1) + 0x204);  // Load float            // 0x00689650: lwc1 $f0, 0x204($v1)
    a2 = *(int8_t*)((s2) + 0x1e);                               // 0x00689654: lb $a2, 0x1e($s2)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00689658: cvt.w.s $f0, $f0
    a1 = a2 << 2;                                               // 0x0068965c: sll $a1, $a2, 2
    a2 = a1 + a2;                                               // 0x00689660: addu $a2, $a1, $a2
    v1 = *(int8_t*)((s2) + 0x25);                               // 0x00689664: lb $v1, 0x25($s2)
    a1 = a2 << 2;                                               // 0x00689668: sll $a1, $a2, 2
    a1 = a2 + a1;                                               // 0x0068966c: addu $a1, $a2, $a1
    a1 = a1 << 1;                                               // 0x00689670: sll $a1, $a1, 1
    s1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00689674: mfc1 $s1, $f0
    /* nop */                                                   // 0x00689678: nop 
    a1 = s1 + a1;                                               // 0x0068967c: addu $a1, $s1, $a1
    if (v1 <= 0) goto label_0x6896cc;                           // 0x00689680: blez $v1, 0x6896cc
    s0 = a1 + -1;                                               // 0x00689684: addiu $s0, $a1, -1
    v1 = *(uint8_t*)((s2) + 0x18);                              // 0x00689688: lbu $v1, 0x18($s2)
    v1 = v1 & 0xf;                                              // 0x0068968c: andi $v1, $v1, 0xf
    if (v1 == 0) goto label_0x6896cc;                           // 0x00689690: beqz $v1, 0x6896cc
    /* nop */                                                   // 0x00689694: nop 
    func_006890e0();  // 6890e0                                 // 0x00689698: jal 0x6890e0
    a1 = sp + 0x60;                                             // 0x0068969c: addiu $a1, $sp, 0x60
    a0 = *(int32_t*)((s2) + 0x30);                              // 0x006896a0: lw $a0, 0x30($s2)
    if (a0 == 0) goto label_0x6896b4;                           // 0x006896a4: beqz $a0, 0x6896b4
    /* nop */                                                   // 0x006896a8: nop 
    func_005974f0();  // 5974f0                                 // 0x006896ac: jal 0x5974f0
    /* nop */                                                   // 0x006896b0: nop 
label_0x6896b4:
    a0 = *(int32_t*)((s2) + 0x2c);                              // 0x006896b4: lw $a0, 0x2c($s2)
    a1 = sp + 0x60;                                             // 0x006896b8: addiu $a1, $sp, 0x60
    a2 = s1;                                                    // 0x006896bc: move $a2, $s1
    func_0059c7a0();  // 59c7a0                                 // 0x006896c0: jal 0x59c7a0
    a3 = s0;                                                    // 0x006896c4: move $a3, $s0
    *(uint32_t*)((s2) + 0x30) = v0;                             // 0x006896c8: sw $v0, 0x30($s2)
label_0x6896cc:
    v1 = *(int8_t*)((s2) + 0x24);                               // 0x006896cc: lb $v1, 0x24($s2)
    if (v1 <= 0) goto label_0x689780;                           // 0x006896d0: blez $v1, 0x689780
    /* nop */                                                   // 0x006896d4: nop 
    a0 = s2;                                                    // 0x006896d8: move $a0, $s2
    a1 = sp + 0x60;                                             // 0x006896dc: addiu $a1, $sp, 0x60
    func_00689280();  // 689280                                 // 0x006896e0: jal 0x689280
    a2 = sp + 0x40;                                             // 0x006896e4: addiu $a2, $sp, 0x40
    a0 = *(int32_t*)((s2) + 0x34);                              // 0x006896e8: lw $a0, 0x34($s2)
    if (a0 == 0) goto label_0x6896fc;                           // 0x006896ec: beqz $a0, 0x6896fc
    /* nop */                                                   // 0x006896f0: nop 
    func_005974f0();  // 5974f0                                 // 0x006896f4: jal 0x5974f0
    /* nop */                                                   // 0x006896f8: nop 
label_0x6896fc:
    a0 = *(int32_t*)((s2) + 0x38);                              // 0x006896fc: lw $a0, 0x38($s2)
    if (a0 == 0) goto label_0x689710;                           // 0x00689700: beqz $a0, 0x689710
    /* nop */                                                   // 0x00689704: nop 
    func_005974f0();  // 5974f0                                 // 0x00689708: jal 0x5974f0
    /* nop */                                                   // 0x0068970c: nop 
label_0x689710:
    a0 = *(int32_t*)((s2) + 0x2c);                              // 0x00689710: lw $a0, 0x2c($s2)
    a1 = sp + 0x60;                                             // 0x00689714: addiu $a1, $sp, 0x60
    a2 = s1;                                                    // 0x00689718: move $a2, $s1
    a3 = s0;                                                    // 0x0068971c: move $a3, $s0
    func_0059c870();  // 59c870                                 // 0x00689720: jal 0x59c870
    t0 = 0;                                                     // 0x00689724: move $t0, $zero
    *(uint32_t*)((s2) + 0x34) = v0;                             // 0x00689728: sw $v0, 0x34($s2)
    a2 = s1;                                                    // 0x0068972c: move $a2, $s1
    a0 = *(int32_t*)((s2) + 0x2c);                              // 0x00689730: lw $a0, 0x2c($s2)
    a1 = sp + 0x40;                                             // 0x00689734: addiu $a1, $sp, 0x40
    a3 = s0;                                                    // 0x00689738: move $a3, $s0
    func_0059c870();  // 59c870                                 // 0x0068973c: jal 0x59c870
    t0 = 1;                                                     // 0x00689740: addiu $t0, $zero, 1
    *(uint32_t*)((s2) + 0x38) = v0;                             // 0x00689744: sw $v0, 0x38($s2)
    a0 = s2;                                                    // 0x00689748: move $a0, $s2
    func_006894a0();  // 6894a0                                 // 0x0068974c: jal 0x6894a0
    a1 = sp + 0x60;                                             // 0x00689750: addiu $a1, $sp, 0x60
    a0 = *(int32_t*)((s2) + 0x3c);                              // 0x00689754: lw $a0, 0x3c($s2)
    if (a0 == 0) goto label_0x689768;                           // 0x00689758: beqz $a0, 0x689768
    /* nop */                                                   // 0x0068975c: nop 
    func_005974f0();  // 5974f0                                 // 0x00689760: jal 0x5974f0
    /* nop */                                                   // 0x00689764: nop 
label_0x689768:
    a0 = *(int32_t*)((s2) + 0x2c);                              // 0x00689768: lw $a0, 0x2c($s2)
    a3 = s0 + 0x32;                                             // 0x0068976c: addiu $a3, $s0, 0x32
    a2 = s0;                                                    // 0x00689770: move $a2, $s0
    func_0059c940();  // 59c940                                 // 0x00689774: jal 0x59c940
    a1 = sp + 0x60;                                             // 0x00689778: addiu $a1, $sp, 0x60
    *(uint32_t*)((s2) + 0x3c) = v0;                             // 0x0068977c: sw $v0, 0x3c($s2)
label_0x689780:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00689780: ld $ra, 0x30($sp)
label_0x689784:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00689784: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00689788: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0068978c: lq $s0, 0($sp)
    return;                                                     // 0x00689790: jr $ra
    sp = sp + 0x80;                                             // 0x00689794: addiu $sp, $sp, 0x80
}