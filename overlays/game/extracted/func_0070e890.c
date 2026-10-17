void func_0070e890() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0070e890: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0070e894: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0070e898: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0070e89c: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x0070e8a0: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0070e8a4: sq $s0, 0x10($sp)
    s1 = 0;                                                     // 0x0070e8a8: move $s1, $zero
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0070e8ac: swc1 $f20, 0($sp)
    func_00545530();  // 545530                                 // 0x0070e8b0: jal 0x545530
    FPU_F20 = FPU_F12;                                          // 0x0070e8b4: mov.s $f20, $f12
    a0 = s2;                                                    // 0x0070e8b8: move $a0, $s2
    a1 = 1;                                                     // 0x0070e8bc: addiu $a1, $zero, 1
    func_0055e930();  // 55e930                                 // 0x0070e8c0: jal 0x55e930
    FPU_F12 = FPU_F20;                                          // 0x0070e8c4: mov.s $f12, $f20
    FPU_F12 = FPU_F20;                                          // 0x0070e8c8: mov.s $f12, $f20
    a0 = s2;                                                    // 0x0070e8cc: move $a0, $s2
    func_0055e930();  // 55e930                                 // 0x0070e8d0: jal 0x55e930
    a1 = 0;                                                     // 0x0070e8d4: move $a1, $zero
    s0 = (int64_t)v0 << 0x38;                                   // 0x0070e8d8: dsll32 $s0, $v0, 0x18
    a0 = s2;                                                    // 0x0070e8dc: move $a0, $s2
    v0 = 0x3f80 << 16;                                          // 0x0070e8e0: lui $v0, 0x3f80
    a1 = 2;                                                     // 0x0070e8e4: addiu $a1, $zero, 2
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070e8e8: mtc1 $v0, $f12
    func_0055e930();  // 55e930                                 // 0x0070e8ec: jal 0x55e930
    s0 = (int64_t)s0 >> 0x38;                                   // 0x0070e8f0: dsra32 $s0, $s0, 0x18
    v0 = (int64_t)v0 << 0x38;                                   // 0x0070e8f4: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0070e8f8: dsra32 $v0, $v0, 0x18
    if (v0 <= 0) goto label_0x70e930;                           // 0x0070e8fc: blez $v0, 0x70e930
    /* nop */                                                   // 0x0070e900: nop 
    v1 = *(uint16_t*)((s2) + 0x232);                            // 0x0070e904: lhu $v1, 0x232($s2)
    v0 = 0xc9;                                                  // 0x0070e908: addiu $v0, $zero, 0xc9
    if (v1 == v0) goto label_0x70e91c;                          // 0x0070e90c: beq $v1, $v0, 0x70e91c
    v0 = 0xca;                                                  // 0x0070e910: addiu $v0, $zero, 0xca
    if (v1 != v0) goto label_0x70e930;                          // 0x0070e914: bne $v1, $v0, 0x70e930
    /* nop */                                                   // 0x0070e918: nop 
label_0x70e91c:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0070e91c: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x0070e920: move $a0, $s2
    a1 = 0x1e;                                                  // 0x0070e924: addiu $a1, $zero, 0x1e
    func_0070e4b0();  // 70e4b0                                 // 0x0070e928: jal 0x70e4b0
    a2 = 2;                                                     // 0x0070e92c: addiu $a2, $zero, 2
label_0x70e930:
    v0 = *(uint8_t*)((s2) + 0xc55);                             // 0x0070e930: lbu $v0, 0xc55($s2)
    v1 = 1;                                                     // 0x0070e934: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x70e9a8;                          // 0x0070e938: bne $v0, $v1, 0x70e9a8
    v0 = s0;                                                    // 0x0070e93c: move $v0, $s0
    v0 = *(int16_t*)((s2) + 0x520);                             // 0x0070e940: lh $v0, 0x520($s2)
    if (v0 == 0) goto label_0x70e954;                           // 0x0070e944: beqz $v0, 0x70e954
    /* nop */                                                   // 0x0070e948: nop 
    if (v0 != v1) goto label_0x70e978;                          // 0x0070e94c: bne $v0, $v1, 0x70e978
    /* nop */                                                   // 0x0070e950: nop 
label_0x70e954:
    v0 = *(int16_t*)((s2) + 0x12);                              // 0x0070e954: lh $v0, 0x12($s2)
    v0 = v0 + -1;                                               // 0x0070e958: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0x12) = v0;                             // 0x0070e95c: sh $v0, 0x12($s2)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0070e960: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0070e964: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x70e98c;                           // 0x0070e968: bgez $v0, 0x70e98c
    /* nop */                                                   // 0x0070e96c: nop 
    goto label_0x70e98c;                                        // 0x0070e970: b 0x70e98c
    s1 = 1;                                                     // 0x0070e974: addiu $s1, $zero, 1
label_0x70e978:
    v0 = (int64_t)s0 << 0x38;                                   // 0x0070e978: dsll32 $v0, $s0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0070e97c: dsra32 $v0, $v0, 0x18
    if (v0 <= 0) goto label_0x70e98c;                           // 0x0070e980: blez $v0, 0x70e98c
    /* nop */                                                   // 0x0070e984: nop 
    s1 = v1;                                                    // 0x0070e988: move $s1, $v1
label_0x70e98c:
    if (s1 == 0) goto label_0x70e9a4;                           // 0x0070e98c: beqz $s1, 0x70e9a4
    /* nop */                                                   // 0x0070e990: nop 
    a2 = *(int16_t*)((s2) + 0x520);                             // 0x0070e994: lh $a2, 0x520($s2)
    a0 = s2;                                                    // 0x0070e998: move $a0, $s2
    func_0070e6d0();  // 70e6d0                                 // 0x0070e99c: jal 0x70e6d0
    a1 = 1;                                                     // 0x0070e9a0: addiu $a1, $zero, 1
label_0x70e9a4:
    v0 = s0;                                                    // 0x0070e9a4: move $v0, $s0
label_0x70e9a8:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0070e9a8: ld $ra, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0070e9ac: lq $s2, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0070e9b0: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0070e9b4: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0070e9b8: lq $s0, 0x10($sp)
    return;                                                     // 0x0070e9bc: jr $ra
    sp = sp + 0x50;                                             // 0x0070e9c0: addiu $sp, $sp, 0x50
}