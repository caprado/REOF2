void func_005dd600() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005dd600: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005dd604: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005dd608: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005dd60c: sq $s0, 0($sp)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005dd610: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x201;                                            // 0x005dd614: ori $a1, $a1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x005dd618: sw $a1, 0xcb0($a0)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x005dd61c: lhu $a1, 0x546($a0)
    a1 = a1 | 4;                                                // 0x005dd620: ori $a1, $a1, 4
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x005dd624: sh $a1, 0x546($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005dd628: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5dd664;                          // 0x005dd62c: beq $a1, $v1, 0x5dd664
    s0 = a0;                                                    // 0x005dd630: move $s0, $a0
    if (a1 == 0) goto label_0x5dd644;                           // 0x005dd634: beqz $a1, 0x5dd644
    v1 = a1 + 1;                                                // 0x005dd638: addiu $v1, $a1, 1
    goto label_0x5dd690;                                        // 0x005dd63c: b 0x5dd690
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005dd640: ld $ra, 0x10($sp)
label_0x5dd644:
    v0 = -1;                                                    // 0x005dd644: addiu $v0, $zero, -1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005dd648: sb $v1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005dd64c: mtc1 $zero, $f12
    *(uint16_t*)((s0) + 0x520) = v0;                            // 0x005dd650: sh $v0, 0x520($s0)
    func_005decc0();  // 5decc0                                 // 0x005dd654: jal 0x5decc0
    a1 = 0x23;                                                  // 0x005dd658: addiu $a1, $zero, 0x23
    goto label_0x5dd68c;                                        // 0x005dd65c: b 0x5dd68c
    /* nop */                                                   // 0x005dd660: nop 
label_0x5dd664:
    v0 = 0x3f80 << 16;                                          // 0x005dd664: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005dd668: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005dd66c: jal 0x55eb00
    /* nop */                                                   // 0x005dd670: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005dd674: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005dd678: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5dd68c;                           // 0x005dd67c: blez $v1, 0x5dd68c
    a0 = s0;                                                    // 0x005dd680: move $a0, $s0
    func_005de5b0();  // 5de5b0                                 // 0x005dd684: jal 0x5de5b0
    /* nop */                                                   // 0x005dd688: nop 
label_0x5dd68c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005dd68c: ld $ra, 0x10($sp)
label_0x5dd690:
    s0 = *(vec128_t*)(sp);                                      // 0x005dd690: lq $s0, 0($sp)
    return;                                                     // 0x005dd694: jr $ra
    sp = sp + 0x20;                                             // 0x005dd698: addiu $sp, $sp, 0x20
}