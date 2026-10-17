void func_007136c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007136c0: addiu $sp, $sp, -0x20
    at = 0x31 << 16;                                            // 0x007136c4: lui $at, 0x31
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007136c8: sd $ra, 0x10($sp)
    v0 = 0x20;                                                  // 0x007136cc: addiu $v0, $zero, 0x20
    *(vec128_t*)(sp) = s0;                                      // 0x007136d0: sq $s0, 0($sp)
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x007136d4: lhu $v1, 0x37bc($at)
    if (v1 == v0) goto label_0x71373c;                          // 0x007136d8: beq $v1, $v0, 0x71373c
    s0 = a0;                                                    // 0x007136dc: move $s0, $a0
    v0 = 0x1f;                                                  // 0x007136e0: addiu $v0, $zero, 0x1f
    if (v1 == v0) goto label_0x71372c;                          // 0x007136e4: beq $v1, $v0, 0x71372c
    a0 = 0x75 << 16;                                            // 0x007136e8: lui $a0, 0x75
    v0 = 0x1d;                                                  // 0x007136ec: addiu $v0, $zero, 0x1d
    if (v1 == v0) goto label_0x71371c;                          // 0x007136f0: beq $v1, $v0, 0x71371c
    a0 = 0x75 << 16;                                            // 0x007136f4: lui $a0, 0x75
    v0 = 0x19;                                                  // 0x007136f8: addiu $v0, $zero, 0x19
    if (v1 == v0) goto label_0x71370c;                          // 0x007136fc: beq $v1, $v0, 0x71370c
    a0 = 0x75 << 16;                                            // 0x00713700: lui $a0, 0x75
    goto label_0x71374c;                                        // 0x00713704: b 0x71374c
    a0 = s0;                                                    // 0x00713708: move $a0, $s0
label_0x71370c:
    func_005aae20();  // 5aae20                                 // 0x0071370c: jal 0x5aae20
    a0 = 0x00750ee0;  // a0 + 0xee0                             // 0x00713710: addiu $a0, $a0, 0xee0
    goto label_0x713748;                                        // 0x00713714: b 0x713748
    /* nop */                                                   // 0x00713718: nop 
label_0x71371c:
    func_005aae20();  // 5aae20                                 // 0x0071371c: jal 0x5aae20
    a0 = 0x00750f10;  // a0 + 0xf10                             // 0x00713720: addiu $a0, $a0, 0xf10
    goto label_0x713748;                                        // 0x00713724: b 0x713748
    /* nop */                                                   // 0x00713728: nop 
label_0x71372c:
    func_005aae20();  // 5aae20                                 // 0x0071372c: jal 0x5aae20
    a0 = 0x00750f30;  // a0 + 0xf30                             // 0x00713730: addiu $a0, $a0, 0xf30
    goto label_0x713748;                                        // 0x00713734: b 0x713748
    /* nop */                                                   // 0x00713738: nop 
label_0x71373c:
    a0 = 0x75 << 16;                                            // 0x0071373c: lui $a0, 0x75
    func_005aae20();  // 5aae20                                 // 0x00713740: jal 0x5aae20
    a0 = 0x00750f50;  // a0 + 0xf50                             // 0x00713744: addiu $a0, $a0, 0xf50
label_0x713748:
    a0 = s0;                                                    // 0x00713748: move $a0, $s0
label_0x71374c:
    func_00545800();  // 545800                                 // 0x0071374c: jal 0x545800
    /* nop */                                                   // 0x00713750: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00713754: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00713758: lq $s0, 0($sp)
    return;                                                     // 0x0071375c: jr $ra
    sp = sp + 0x20;                                             // 0x00713760: addiu $sp, $sp, 0x20
}