void func_00677550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00677550: addiu $sp, $sp, -0x20
    v0 = 0x3f80 << 16;                                          // 0x00677554: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00677558: sd $ra, 0x10($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067755c: mtc1 $v0, $f12
    *(vec128_t*)(sp) = s0;                                      // 0x00677560: sq $s0, 0($sp)
    func_0055eb00();  // 55eb00                                 // 0x00677564: jal 0x55eb00
    s0 = a0;                                                    // 0x00677568: move $s0, $a0
    a0 = (int64_t)v0 << 0x38;                                   // 0x0067756c: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x00677570: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00677574: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x6775b0;                          // 0x00677578: bne $a0, $v1, 0x6775b0
    /* nop */                                                   // 0x0067757c: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00677580: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x00677584: move $a0, $s0
    a1 = 0x33;                                                  // 0x00677588: addiu $a1, $zero, 0x33
    a2 = 0;                                                     // 0x0067758c: move $a2, $zero
    v0 = v0 + 1;                                                // 0x00677590: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00677594: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x00677598: lbu $v0, 0x115($s0)
    v0 = v0 & 0xfe;                                             // 0x0067759c: andi $v0, $v0, 0xfe
    func_00686670();  // 686670                                 // 0x006775a0: jal 0x686670
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x006775a4: sb $v0, 0x115($s0)
    func_0055efb0();  // 55efb0                                 // 0x006775a8: jal 0x55efb0
    a0 = s0;                                                    // 0x006775ac: move $a0, $s0
label_0x6775b0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006775b0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006775b4: lq $s0, 0($sp)
    return;                                                     // 0x006775b8: jr $ra
    sp = sp + 0x20;                                             // 0x006775bc: addiu $sp, $sp, 0x20
}