void func_00664300() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00664300: addiu $sp, $sp, -0x50
    v1 = 8;                                                     // 0x00664304: addiu $v1, $zero, 8
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00664308: sd $ra, 0x10($sp)
    v0 = 0x1c;                                                  // 0x0066430c: addiu $v0, $zero, 0x1c
    *(vec128_t*)(sp) = s0;                                      // 0x00664310: sq $s0, 0($sp)
    a3 = 4;                                                     // 0x00664314: addiu $a3, $zero, 4
    *(uint8_t*)((sp) + 0x23) = 0;                               // 0x00664318: sb $zero, 0x23($sp)
    s0 = a0;                                                    // 0x0066431c: move $s0, $a0
    *(uint8_t*)((sp) + 0x22) = 0;                               // 0x00664320: sb $zero, 0x22($sp)
    *(uint8_t*)((sp) + 0x20) = v1;                              // 0x00664324: sb $v1, 0x20($sp)
    *(uint8_t*)((sp) + 0x21) = v0;                              // 0x00664328: sb $v0, 0x21($sp)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x0066432c: lwc1 $f0, 8($a0)
    *(float*)((sp) + 0x2c) = FPU_F0;  // Store float            // 0x00664330: swc1 $f0, 0x2c($sp)
    FPU_F0 = *(float*)((a0) + 0xc);  // Load float              // 0x00664334: lwc1 $f0, 0xc($a0)
    *(float*)((sp) + 0x30) = FPU_F0;  // Store float            // 0x00664338: swc1 $f0, 0x30($sp)
    FPU_F0 = *(float*)((a0) + 0x10);  // Load float             // 0x0066433c: lwc1 $f0, 0x10($a0)
    *(float*)((sp) + 0x34) = FPU_F0;  // Store float            // 0x00664340: swc1 $f0, 0x34($sp)
    v0 = *(uint16_t*)((a0) + 4);                                // 0x00664344: lhu $v0, 4($a0)
    *(uint16_t*)((sp) + 0x24) = v0;                             // 0x00664348: sh $v0, 0x24($sp)
    *(uint8_t*)((a0) + 0x21) = a2;                              // 0x0066434c: sb $a2, 0x21($a0)
    *(uint8_t*)((sp) + 0x27) = a2;                              // 0x00664350: sb $a2, 0x27($sp)
    *(uint8_t*)((a0) + 1) = a1;                                 // 0x00664354: sb $a1, 1($a0)
    a2 = 0;                                                     // 0x00664358: move $a2, $zero
    *(uint8_t*)((sp) + 0x26) = a1;                              // 0x0066435c: sb $a1, 0x26($sp)
    a0 = 9;                                                     // 0x00664360: addiu $a0, $zero, 9
    func_001af640();  // 1af640                                 // 0x00664364: jal 0x1af640
    a1 = sp + 0x20;                                             // 0x00664368: addiu $a1, $sp, 0x20
    a2 = 0x36 << 16;                                            // 0x0066436c: lui $a2, 0x36
    a0 = 0;                                                     // 0x00664370: move $a0, $zero
    goto label_0x6643bc;                                        // 0x00664374: b 0x6643bc
    a2 = 0x00362c70;  // a2 + 0x2c70                            // 0x00664378: addiu $a2, $a2, 0x2c70
label_0x66437c:
    a1 = *(uint16_t*)((s0) + 4);                                // 0x0066437c: lhu $a1, 4($s0)
    v1 = v1 - a0;                                               // 0x00664380: subu $v1, $v1, $a0
    v1 = v1 << 3;                                               // 0x00664384: sll $v1, $v1, 3
    a3 = a2 + v1;                                               // 0x00664388: addu $a3, $a2, $v1
    v1 = *(uint16_t*)((a3) + 4);                                // 0x0066438c: lhu $v1, 4($a3)
    if (a1 != v1) goto label_0x6643b8;                          // 0x00664390: bne $a1, $v1, 0x6643b8
    /* nop */                                                   // 0x00664394: nop 
    v1 = *(uint8_t*)((a3) + 3);                                 // 0x00664398: lbu $v1, 3($a3)
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x0066439c: lbu $a1, 3($s0)
    if (a1 != v1) goto label_0x6643b8;                          // 0x006643a0: bne $a1, $v1, 0x6643b8
    /* nop */                                                   // 0x006643a4: nop 
    func_00600f60();  // 600f60                                 // 0x006643a8: jal 0x600f60
    /* nop */                                                   // 0x006643ac: nop 
    goto label_0x6643cc;                                        // 0x006643b0: b 0x6643cc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006643b4: ld $ra, 0x10($sp)
label_0x6643b8:
    a0 = a0 + 1;                                                // 0x006643b8: addiu $a0, $a0, 1
label_0x6643bc:
    v1 = (a0 < 0x40) ? 1 : 0;                                   // 0x006643bc: slti $v1, $a0, 0x40
    if (v1 != 0) goto label_0x66437c;                           // 0x006643c0: bnez $v1, 0x66437c
    v1 = a0 << 4;                                               // 0x006643c4: sll $v1, $a0, 4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006643c8: ld $ra, 0x10($sp)
label_0x6643cc:
    s0 = *(vec128_t*)(sp);                                      // 0x006643cc: lq $s0, 0($sp)
    return;                                                     // 0x006643d0: jr $ra
    sp = sp + 0x50;                                             // 0x006643d4: addiu $sp, $sp, 0x50
}