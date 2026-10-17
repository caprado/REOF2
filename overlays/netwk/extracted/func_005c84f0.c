void func_005c84f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c84f0: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x005c84f4: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c84f8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c84fc: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 1);                                  // 0x005c8500: lb $v1, 1($a0)
    if (v1 == v0) goto label_0x5c8558;                          // 0x005c8504: beq $v1, $v0, 0x5c8558
    s0 = a0;                                                    // 0x005c8508: move $s0, $a0
    if (v1 == 0) goto label_0x5c851c;                           // 0x005c850c: beqz $v1, 0x5c851c
    /* nop */                                                   // 0x005c8510: nop 
    goto label_0x5c859c;                                        // 0x005c8514: b 0x5c859c
    v0 = -2;                                                    // 0x005c8518: addiu $v0, $zero, -2
label_0x5c851c:
    v0 = *(int8_t*)((s0) + 5);                                  // 0x005c851c: lb $v0, 5($s0)
    v0 = (v0 < 2) ? 1 : 0;                                      // 0x005c8520: slti $v0, $v0, 2
    if (v0 != 0) goto label_0x5c8534;                           // 0x005c8524: bnez $v0, 0x5c8534
    v0 = v1 + 1;                                                // 0x005c8528: addiu $v0, $v1, 1
    goto label_0x5c859c;                                        // 0x005c852c: b 0x5c859c
    v0 = -0xf;                                                  // 0x005c8530: addiu $v0, $zero, -0xf
label_0x5c8534:
    a0 = 0;                                                     // 0x005c8534: move $a0, $zero
    func_001bfb20();  // 1bfb20                                 // 0x005c8538: jal 0x1bfb20
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005c853c: sb $v0, 1($s0)
    a0 = *(int8_t*)((s0) + 5);                                  // 0x005c8540: lb $a0, 5($s0)
    a1 = 0x60 << 16;                                            // 0x005c8544: lui $a1, 0x60
    a2 = 0x6b << 16;                                            // 0x005c8548: lui $a2, 0x6b
    a1 = 0x005fcf78;  // a1 + -0x3088                           // 0x005c854c: addiu $a1, $a1, -0x3088
    func_001c0a20();  // 1c0a20                                 // 0x005c8550: jal 0x1c0a20
    a2 = 0x006aa940;  // a2 + -0x56c0                           // 0x005c8554: addiu $a2, $a2, -0x56c0
label_0x5c8558:
    func_001bfb70();  // 1bfb70                                 // 0x005c8558: jal 0x1bfb70
    /* nop */                                                   // 0x005c855c: nop 
    func_001c0bc0();  // 1c0bc0                                 // 0x005c8560: jal 0x1c0bc0
    /* nop */                                                   // 0x005c8564: nop 
    v1 = -1;                                                    // 0x005c8568: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x5c8598;                          // 0x005c856c: beq $v0, $v1, 0x5c8598
    /* nop */                                                   // 0x005c8570: nop 
    if (v0 >= 0) goto label_0x5c858c;                           // 0x005c8574: bgez $v0, 0x5c858c
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005c8578: sb $zero, 1($s0)
    func_005c86a0();  // 5c86a0                                 // 0x005c857c: jal 0x5c86a0
    a0 = v0;                                                    // 0x005c8580: move $a0, $v0
    goto label_0x5c8590;                                        // 0x005c8584: b 0x5c8590
    /* nop */                                                   // 0x005c8588: nop 
label_0x5c858c:
    v0 = v1;                                                    // 0x005c858c: move $v0, $v1
label_0x5c8590:
    goto label_0x5c85a0;                                        // 0x005c8590: b 0x5c85a0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c8594: ld $ra, 0x10($sp)
label_0x5c8598:
    v0 = -2;                                                    // 0x005c8598: addiu $v0, $zero, -2
label_0x5c859c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c859c: ld $ra, 0x10($sp)
label_0x5c85a0:
    s0 = *(vec128_t*)(sp);                                      // 0x005c85a0: lq $s0, 0($sp)
    return;                                                     // 0x005c85a4: jr $ra
    sp = sp + 0x20;                                             // 0x005c85a8: addiu $sp, $sp, 0x20
}