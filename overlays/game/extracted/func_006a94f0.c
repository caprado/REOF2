void func_006a94f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a94f0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x006a94f4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a94f8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a94fc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006a9500: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6a9538;                          // 0x006a9504: beq $a1, $v1, 0x6a9538
    s0 = a0;                                                    // 0x006a9508: move $s0, $a0
    if (a1 == 0) goto label_0x6a951c;                           // 0x006a950c: beqz $a1, 0x6a951c
    /* nop */                                                   // 0x006a9510: nop 
    goto label_0x6a9564;                                        // 0x006a9514: b 0x6a9564
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a9518: ld $ra, 0x10($sp)
label_0x6a951c:
    v0 = a1 + 1;                                                // 0x006a951c: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a9520: mtc1 $zero, $f12
    a1 = 0x15;                                                  // 0x006a9524: addiu $a1, $zero, 0x15
    func_006aa920();  // 6aa920                                 // 0x006a9528: jal 0x6aa920
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a952c: sb $v0, 0xa($s0)
    goto label_0x6a9560;                                        // 0x006a9530: b 0x6a9560
    /* nop */                                                   // 0x006a9534: nop 
label_0x6a9538:
    v0 = 0x3f80 << 16;                                          // 0x006a9538: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a953c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a9540: jal 0x55eb00
    /* nop */                                                   // 0x006a9544: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006a9548: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006a954c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6a9560;                           // 0x006a9550: blez $v1, 0x6a9560
    a0 = s0;                                                    // 0x006a9554: move $a0, $s0
    func_006a9cf0();  // 6a9cf0                                 // 0x006a9558: jal 0x6a9cf0
    /* nop */                                                   // 0x006a955c: nop 
label_0x6a9560:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a9560: ld $ra, 0x10($sp)
label_0x6a9564:
    s0 = *(vec128_t*)(sp);                                      // 0x006a9564: lq $s0, 0($sp)
    return;                                                     // 0x006a9568: jr $ra
    sp = sp + 0x20;                                             // 0x006a956c: addiu $sp, $sp, 0x20
}