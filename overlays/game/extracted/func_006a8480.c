void func_006a8480() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a8480: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x006a8484: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a8488: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a848c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006a8490: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6a852c;                          // 0x006a8494: beq $a1, $v1, 0x6a852c
    s0 = a0;                                                    // 0x006a8498: move $s0, $a0
    v1 = 1;                                                     // 0x006a849c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6a84dc;                          // 0x006a84a0: beq $a1, $v1, 0x6a84dc
    /* nop */                                                   // 0x006a84a4: nop 
    if (a1 == 0) goto label_0x6a84b8;                           // 0x006a84a8: beqz $a1, 0x6a84b8
    /* nop */                                                   // 0x006a84ac: nop 
    goto label_0x6a8560;                                        // 0x006a84b0: b 0x6a8560
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a84b4: ld $ra, 0x10($sp)
label_0x6a84b8:
    v0 = a1 + 1;                                                // 0x006a84b8: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a84bc: mtc1 $zero, $f12
    a1 = 0x12;                                                  // 0x006a84c0: addiu $a1, $zero, 0x12
    func_006aa920();  // 6aa920                                 // 0x006a84c4: jal 0x6aa920
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a84c8: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x006a84cc: jal 0x55efb0
    a0 = s0;                                                    // 0x006a84d0: move $a0, $s0
    goto label_0x6a855c;                                        // 0x006a84d4: b 0x6a855c
    /* nop */                                                   // 0x006a84d8: nop 
label_0x6a84dc:
    v0 = 0x3f80 << 16;                                          // 0x006a84dc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a84e0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a84e4: jal 0x55eb00
    /* nop */                                                   // 0x006a84e8: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x006a84ec: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x006a84f0: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x006a84f4: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x6a855c;                          // 0x006a84f8: bne $a0, $v1, 0x6a855c
    /* nop */                                                   // 0x006a84fc: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006a8500: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a8504: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006a8508: move $a0, $s0
    a1 = 0x13;                                                  // 0x006a850c: addiu $a1, $zero, 0x13
    v0 = v0 + 1;                                                // 0x006a8510: addiu $v0, $v0, 1
    func_006aa920();  // 6aa920                                 // 0x006a8514: jal 0x6aa920
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a8518: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x006a851c: jal 0x55efb0
    a0 = s0;                                                    // 0x006a8520: move $a0, $s0
    goto label_0x6a855c;                                        // 0x006a8524: b 0x6a855c
    /* nop */                                                   // 0x006a8528: nop 
label_0x6a852c:
    v0 = 0x3f80 << 16;                                          // 0x006a852c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a8530: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a8534: jal 0x55eb00
    /* nop */                                                   // 0x006a8538: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x006a853c: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x006a8540: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x006a8544: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x6a855c;                          // 0x006a8548: bne $a0, $v1, 0x6a855c
    a0 = s0;                                                    // 0x006a854c: move $a0, $s0
    a1 = 3;                                                     // 0x006a8550: addiu $a1, $zero, 3
    func_006aa1f0();  // 6aa1f0                                 // 0x006a8554: jal 0x6aa1f0
    a2 = 6;                                                     // 0x006a8558: addiu $a2, $zero, 6
label_0x6a855c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a855c: ld $ra, 0x10($sp)
label_0x6a8560:
    s0 = *(vec128_t*)(sp);                                      // 0x006a8560: lq $s0, 0($sp)
    return;                                                     // 0x006a8564: jr $ra
    sp = sp + 0x20;                                             // 0x006a8568: addiu $sp, $sp, 0x20
}