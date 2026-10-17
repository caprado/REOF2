void func_00565630() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00565630: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00565634: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00565638: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0056563c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00565640: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00565644: move $s0, $a0
    if (s0 == 0) goto label_0x5656cc;                           // 0x00565648: beqz $s0, 0x5656cc
    /* nop */                                                   // 0x0056564c: nop 
    a1 = *(int8_t*)((s0) + 0x2c);                               // 0x00565650: lb $a1, 0x2c($s0)
    func_00566640();  // 566640                                 // 0x00565654: jal 0x566640
    a2 = sp + 0x40;                                             // 0x00565658: addiu $a2, $sp, 0x40
    a2 = *(int8_t*)((s0) + 0x2c);                               // 0x0056565c: lb $a2, 0x2c($s0)
    FPU_F0 = *(float*)((s0) + 0xc);  // Load float              // 0x00565660: lwc1 $f0, 0xc($s0)
    v1 = 0x73 << 16;                                            // 0x00565664: lui $v1, 0x73
    v0 = 0x73 << 16;                                            // 0x00565668: lui $v0, 0x73
    v1 = 0x00730090;  // v1 + 0x90                              // 0x0056566c: addiu $v1, $v1, 0x90
    v0 = 0x00730094;  // v0 + 0x94                              // 0x00565670: addiu $v0, $v0, 0x94
    a0 = *(int32_t*)((s0) + 0x20);                              // 0x00565674: lw $a0, 0x20($s0)
    a1 = a2 << 2;                                               // 0x00565678: sll $a1, $a2, 2
    a1 = a1 + a2;                                               // 0x0056567c: addu $a1, $a1, $a2
    a1 = a1 << 3;                                               // 0x00565680: sll $a1, $a1, 3
    v1 = v1 + a1;                                               // 0x00565684: addu $v1, $v1, $a1
    v0 = v0 + a1;                                               // 0x00565688: addu $v0, $v0, $a1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0056568c: cvt.w.s $f0, $f0
    v1 = *(int32_t*)(v1);                                       // 0x00565690: lw $v1, 0($v1)
    v0 = *(int32_t*)(v0);                                       // 0x00565694: lw $v0, 0($v0)
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00565698: mfc1 $a1, $f0
    /* nop */                                                   // 0x0056569c: nop 
    s2 = a1 + v1;                                               // 0x005656a0: addu $s2, $a1, $v1
    if (a0 == 0) goto label_0x5656b4;                           // 0x005656a4: beqz $a0, 0x5656b4
    s1 = a1 + v0;                                               // 0x005656a8: addu $s1, $a1, $v0
    func_005974f0();  // 5974f0                                 // 0x005656ac: jal 0x5974f0
    /* nop */                                                   // 0x005656b0: nop 
label_0x5656b4:
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x005656b4: lbu $a0, 2($s0)
    a2 = s2;                                                    // 0x005656b8: move $a2, $s2
    a3 = s1;                                                    // 0x005656bc: move $a3, $s1
    func_0059c6e0();  // 59c6e0                                 // 0x005656c0: jal 0x59c6e0
    a1 = sp + 0x40;                                             // 0x005656c4: addiu $a1, $sp, 0x40
    *(uint32_t*)((s0) + 0x20) = v0;                             // 0x005656c8: sw $v0, 0x20($s0)
label_0x5656cc:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005656cc: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005656d0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005656d4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005656d8: lq $s0, 0($sp)
    return;                                                     // 0x005656dc: jr $ra
    sp = sp + 0x60;                                             // 0x005656e0: addiu $sp, $sp, 0x60
}