void func_0056a560() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0056a560: addiu $sp, $sp, -0x10
    v0 = 0x41a0 << 16;                                          // 0x0056a564: lui $v0, 0x41a0
    *(uint64_t*)(sp) = ra;                                      // 0x0056a568: sd $ra, 0($sp)
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0056a56c: mtc1 $v0, $f13
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x0056a570: lbu $v1, 8($a0)
    v0 = 1;                                                     // 0x0056a574: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x56a590;                          // 0x0056a578: bne $v1, $v0, 0x56a590
    v0 = 0x15f;                                                 // 0x0056a57c: addiu $v0, $zero, 0x15f
    v0 = *(uint16_t*)((a0) + 0x1f2);                            // 0x0056a580: lhu $v0, 0x1f2($a0)
    if (v0 == a1) goto label_0x56a5b0;                          // 0x0056a584: beq $v0, $a1, 0x56a5b0
    v0 = 0x3f80 << 16;                                          // 0x0056a588: lui $v0, 0x3f80
    v0 = 0x15f;                                                 // 0x0056a58c: addiu $v0, $zero, 0x15f
label_0x56a590:
    if (a1 != v0) goto label_0x56a59c;                          // 0x0056a590: bne $a1, $v0, 0x56a59c
    v0 = 0xc1d0 << 16;                                          // 0x0056a594: lui $v0, 0xc1d0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0056a598: mtc1 $v0, $f13
label_0x56a59c:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0056a59c: mtc1 $zero, $f12
    func_0055e740();  // 55e740                                 // 0x0056a5a0: jal 0x55e740
    /* nop */                                                   // 0x0056a5a4: nop 
    goto label_0x56a5c0;                                        // 0x0056a5a8: b 0x56a5c0
    ra = *(int64_t*)(sp);                                       // 0x0056a5ac: ld $ra, 0($sp)
label_0x56a5b0:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0056a5b0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0056a5b4: jal 0x55eb00
    /* nop */                                                   // 0x0056a5b8: nop 
    ra = *(int64_t*)(sp);                                       // 0x0056a5bc: ld $ra, 0($sp)
label_0x56a5c0:
    return;                                                     // 0x0056a5c0: jr $ra
    sp = sp + 0x10;                                             // 0x0056a5c4: addiu $sp, $sp, 0x10
}