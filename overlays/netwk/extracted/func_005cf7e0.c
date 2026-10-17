void func_005cf7e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005cf7e0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005cf7e4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005cf7e8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005cf7ec: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005cf7f0: move $s1, $a0
    func_00549240();  // 549240                                 // 0x005cf7f4: jal 0x549240
    s0 = a1;                                                    // 0x005cf7f8: move $s0, $a1
    v1 = (int64_t)s0 << 0x38;                                   // 0x005cf7fc: dsll32 $v1, $s0, 0x18
    v0 = 0x0024ab08;  // gp-0x65e8                              // 0x005cf800: addiu $v0, $gp, -0x65e8
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005cf804: dsra32 $v1, $v1, 0x18
    v1 = v1 << 2;                                               // 0x005cf808: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005cf80c: addu $v0, $v0, $v1
    goto label_0x5cf880;                                        // 0x005cf810: b 0x5cf880
    s0 = *(int32_t*)(v0);                                       // 0x005cf814: lw $s0, 0($v0)
label_0x5cf818:
    func_00549280();  // 549280                                 // 0x005cf818: jal 0x549280
    /* nop */                                                   // 0x005cf81c: nop 
    if (v0 == 0) goto label_0x5cf89c;                           // 0x005cf820: beqz $v0, 0x5cf89c
    v1 = 1;                                                     // 0x005cf824: addiu $v1, $zero, 1
    a0 = 0x5f << 16;                                            // 0x005cf828: lui $a0, 0x5f
    *(uint8_t*)(v0) = v1;                                       // 0x005cf82c: sb $v1, 0($v0)
    a0 = 0x005ebef0;  // a0 + -0x4110                           // 0x005cf830: addiu $a0, $a0, -0x4110
    *(uint8_t*)((v0) + 1) = v1;                                 // 0x005cf834: sb $v1, 1($v0)
    v1 = *(int16_t*)(s0);                                       // 0x005cf838: lh $v1, 0($s0)
    *(uint16_t*)((v0) + 0x22) = v1;                             // 0x005cf83c: sh $v1, 0x22($v0)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x005cf840: lw $v1, 8($s0)
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005cf844: sw $v1, 0xc($v0)
    v1 = *(int8_t*)((s0) + 5);                                  // 0x005cf848: lb $v1, 5($s0)
    *(uint8_t*)((v0) + 3) = v1;                                 // 0x005cf84c: sb $v1, 3($v0)
    *(uint32_t*)((v0) + 0x10) = s1;                             // 0x005cf850: sw $s1, 0x10($v0)
    v1 = *(int16_t*)((s0) + 2);                                 // 0x005cf854: lh $v1, 2($s0)
    v1 = v1 << 2;                                               // 0x005cf858: sll $v1, $v1, 2
    v1 = a0 + v1;                                               // 0x005cf85c: addu $v1, $a0, $v1
    v1 = *(int16_t*)(v1);                                       // 0x005cf860: lh $v1, 0($v1)
    *(uint16_t*)((v0) + 0x26) = v1;                             // 0x005cf864: sh $v1, 0x26($v0)
    v1 = *(int16_t*)((s0) + 2);                                 // 0x005cf868: lh $v1, 2($s0)
    v1 = v1 << 2;                                               // 0x005cf86c: sll $v1, $v1, 2
    s0 = s0 + 0xc;                                              // 0x005cf870: addiu $s0, $s0, 0xc
    v1 = a0 + v1;                                               // 0x005cf874: addu $v1, $a0, $v1
    v1 = *(int16_t*)((v1) + 2);                                 // 0x005cf878: lh $v1, 2($v1)
    *(uint16_t*)((v0) + 0x28) = v1;                             // 0x005cf87c: sh $v1, 0x28($v0)
label_0x5cf880:
    v0 = *(int16_t*)(s0);                                       // 0x005cf880: lh $v0, 0($s0)
    if (v0 >= 0) goto label_0x5cf818;                           // 0x005cf884: bgez $v0, 0x5cf818
    a0 = 0xd;                                                   // 0x005cf888: addiu $a0, $zero, 0xd
    func_005518e0();  // 5518e0                                 // 0x005cf88c: jal 0x5518e0
    /* nop */                                                   // 0x005cf890: nop 
    func_00551b40();  // 551b40                                 // 0x005cf894: jal 0x551b40
    /* nop */                                                   // 0x005cf898: nop 
label_0x5cf89c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005cf89c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005cf8a0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cf8a4: lq $s0, 0($sp)
    return;                                                     // 0x005cf8a8: jr $ra
    sp = sp + 0x30;                                             // 0x005cf8ac: addiu $sp, $sp, 0x30
}