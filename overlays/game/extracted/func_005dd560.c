void func_005dd560() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005dd560: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005dd564: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005dd568: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005dd56c: sq $s0, 0($sp)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005dd570: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x201;                                            // 0x005dd574: ori $a1, $a1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x005dd578: sw $a1, 0xcb0($a0)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x005dd57c: lhu $a1, 0x546($a0)
    a1 = a1 | 4;                                                // 0x005dd580: ori $a1, $a1, 4
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x005dd584: sh $a1, 0x546($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005dd588: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5dd5c0;                          // 0x005dd58c: beq $a1, $v1, 0x5dd5c0
    s0 = a0;                                                    // 0x005dd590: move $s0, $a0
    if (a1 == 0) goto label_0x5dd5a4;                           // 0x005dd594: beqz $a1, 0x5dd5a4
    /* nop */                                                   // 0x005dd598: nop 
    goto label_0x5dd5ec;                                        // 0x005dd59c: b 0x5dd5ec
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005dd5a0: ld $ra, 0x10($sp)
label_0x5dd5a4:
    v0 = a1 + 1;                                                // 0x005dd5a4: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005dd5a8: mtc1 $zero, $f12
    a1 = 0x22;                                                  // 0x005dd5ac: addiu $a1, $zero, 0x22
    func_005decc0();  // 5decc0                                 // 0x005dd5b0: jal 0x5decc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005dd5b4: sb $v0, 0xa($s0)
    goto label_0x5dd5e8;                                        // 0x005dd5b8: b 0x5dd5e8
    /* nop */                                                   // 0x005dd5bc: nop 
label_0x5dd5c0:
    v0 = 0x3f80 << 16;                                          // 0x005dd5c0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005dd5c4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005dd5c8: jal 0x55eb00
    /* nop */                                                   // 0x005dd5cc: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005dd5d0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005dd5d4: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5dd5e8;                           // 0x005dd5d8: blez $v1, 0x5dd5e8
    a0 = s0;                                                    // 0x005dd5dc: move $a0, $s0
    func_005de5b0();  // 5de5b0                                 // 0x005dd5e0: jal 0x5de5b0
    /* nop */                                                   // 0x005dd5e4: nop 
label_0x5dd5e8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005dd5e8: ld $ra, 0x10($sp)
label_0x5dd5ec:
    s0 = *(vec128_t*)(sp);                                      // 0x005dd5ec: lq $s0, 0($sp)
    return;                                                     // 0x005dd5f0: jr $ra
    sp = sp + 0x20;                                             // 0x005dd5f4: addiu $sp, $sp, 0x20
}