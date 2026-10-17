void func_00684070() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00684070: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00684074: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00684078: sd $ra, 0x10($sp)
    v0 = 0x34;                                                  // 0x0068407c: addiu $v0, $zero, 0x34
    *(vec128_t*)(sp) = s0;                                      // 0x00684080: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xc9e) = v1;                             // 0x00684084: sb $v1, 0xc9e($a0)
    v1 = *(int16_t*)((a0) + 0x520);                             // 0x00684088: lh $v1, 0x520($a0)
    if (v1 != v0) goto label_0x6840c8;                          // 0x0068408c: bne $v1, $v0, 0x6840c8
    s0 = a0;                                                    // 0x00684090: move $s0, $a0
    v0 = 0x3f80 << 16;                                          // 0x00684094: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00684098: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0068409c: jal 0x55eb00
    /* nop */                                                   // 0x006840a0: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x006840a4: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006840a8: dsra32 $v0, $v0, 0x18
    if (v0 <= 0) goto label_0x6840d8;                           // 0x006840ac: blez $v0, 0x6840d8
    a0 = s0;                                                    // 0x006840b0: move $a0, $s0
    a1 = 0;                                                     // 0x006840b4: move $a1, $zero
    func_00686670();  // 686670                                 // 0x006840b8: jal 0x686670
    a2 = 0;                                                     // 0x006840bc: move $a2, $zero
    goto label_0x6840dc;                                        // 0x006840c0: b 0x6840dc
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006840c4: lbu $a0, 0xbb0($s0)
label_0x6840c8:
    v0 = 0x3f80 << 16;                                          // 0x006840c8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006840cc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006840d0: jal 0x55eb00
    /* nop */                                                   // 0x006840d4: nop 
label_0x6840d8:
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006840d8: lbu $a0, 0xbb0($s0)
label_0x6840dc:
    v0 = 0x76 << 16;                                            // 0x006840dc: lui $v0, 0x76
    v0 = 0x00760654;  // v0 + 0x654                             // 0x006840e0: addiu $v0, $v0, 0x654
    v1 = a0 << 1;                                               // 0x006840e4: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006840e8: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x006840ec: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x006840f0: addu $v0, $v0, $v1
    func_00550c80();  // 550c80                                 // 0x006840f4: jal 0x550c80
    a0 = *(uint8_t*)(v0);                                       // 0x006840f8: lbu $a0, 0($v0)
    at = ((unsigned)v0 < (unsigned)7) ? 1 : 0;                  // 0x006840fc: sltiu $at, $v0, 7
    if (at == 0) goto label_0x684134;                           // 0x00684100: beqz $at, 0x684134
    a0 = 0x75 << 16;                                            // 0x00684104: lui $a0, 0x75
    v1 = v0 << 2;                                               // 0x00684108: sll $v1, $v0, 2
    a0 = 0x00753ac0;  // a0 + 0x3ac0                            // 0x0068410c: addiu $a0, $a0, 0x3ac0
    v1 = v1 + a0;                                               // 0x00684110: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00684114: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00684118: jr $v1
    /* nop */                                                   // 0x0068411c: nop 
label_0x684120:
    v1 = 0xb;                                                   // 0x00684120: addiu $v1, $zero, 0xb
    goto label_0x684134;                                        // 0x00684124: b 0x684134
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00684128: sb $v1, 0xa($s0)
label_0x68412c:
    v1 = 7;                                                     // 0x0068412c: addiu $v1, $zero, 7
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00684130: sb $v1, 0xa($s0)
label_0x684134:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00684134: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00684138: lq $s0, 0($sp)
    return;                                                     // 0x0068413c: jr $ra
    sp = sp + 0x20;                                             // 0x00684140: addiu $sp, $sp, 0x20
}