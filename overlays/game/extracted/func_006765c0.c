void func_006765c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006765c0: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x006765c4: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006765c8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006765cc: sq $s0, 0($sp)
    a2 = *(int8_t*)((a0) + 0xbb5);                              // 0x006765d0: lb $a2, 0xbb5($a0)
    func_00615370();  // 615370                                 // 0x006765d4: jal 0x615370
    s0 = a0;                                                    // 0x006765d8: move $s0, $a0
    a2 = *(int16_t*)((s0) + 0xbf6);                             // 0x006765dc: lh $a2, 0xbf6($s0)
    a0 = s0;                                                    // 0x006765e0: move $a0, $s0
    func_00614d70();  // 614d70                                 // 0x006765e4: jal 0x614d70
    a1 = s0 + 0xc60;                                            // 0x006765e8: addiu $a1, $s0, 0xc60
    v0 = 0x3f80 << 16;                                          // 0x006765ec: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006765f0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006765f4: jal 0x55eb00
    a0 = s0;                                                    // 0x006765f8: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006765fc: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x00676600: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00676604: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00676608: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0067660c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x676628;                            // 0x00676610: bgtz $v1, 0x676628
    a0 = s0;                                                    // 0x00676614: move $a0, $s0
    func_00684c50();  // 684c50                                 // 0x00676618: jal 0x684c50
    /* nop */                                                   // 0x0067661c: nop 
    goto label_0x676648;                                        // 0x00676620: b 0x676648
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00676624: ld $ra, 0x10($sp)
label_0x676628:
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x00676628: lw $v1, 0xcb0($s0)
    v1 = v1 & 0x800;                                            // 0x0067662c: andi $v1, $v1, 0x800
    if (v1 == 0) goto label_0x676644;                           // 0x00676630: beqz $v1, 0x676644
    /* nop */                                                   // 0x00676634: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00676638: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0067663c: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00676640: sb $v1, 0xa($s0)
label_0x676644:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00676644: ld $ra, 0x10($sp)
label_0x676648:
    s0 = *(vec128_t*)(sp);                                      // 0x00676648: lq $s0, 0($sp)
    return;                                                     // 0x0067664c: jr $ra
    sp = sp + 0x20;                                             // 0x00676650: addiu $sp, $sp, 0x20
}