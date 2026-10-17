void func_0058ff80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0058ff80: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0058ff84: sd $ra, 0($sp)
    v1 = *(int8_t*)((a0) + 5);                                  // 0x0058ff88: lb $v1, 5($a0)
    if (v1 != 0) goto label_0x590004;                           // 0x0058ff8c: bnez $v1, 0x590004
    /* nop */                                                   // 0x0058ff90: nop 
    v0 = 1;                                                     // 0x0058ff94: addiu $v0, $zero, 1
    a2 = 0x75 << 16;                                            // 0x0058ff98: lui $a2, 0x75
    *(uint8_t*)((a0) + 5) = v0;                                 // 0x0058ff9c: sb $v0, 5($a0)
    v1 = 0x75 << 16;                                            // 0x0058ffa0: lui $v1, 0x75
    a3 = *(int32_t*)((a0) + 0x60);                              // 0x0058ffa4: lw $a3, 0x60($a0)
    v0 = 0x75 << 16;                                            // 0x0058ffa8: lui $v0, 0x75
    a2 = 0x007518e0;  // a2 + 0x18e0                            // 0x0058ffac: addiu $a2, $a2, 0x18e0
    v1 = 0x007518ec;  // v1 + 0x18ec                            // 0x0058ffb0: addiu $v1, $v1, 0x18ec
    v0 = 0x00751960;  // v0 + 0x1960                            // 0x0058ffb4: addiu $v0, $v0, 0x1960
    a3 = a3 << 4;                                               // 0x0058ffb8: sll $a3, $a3, 4
    a2 = a2 + a3;                                               // 0x0058ffbc: addu $a2, $a2, $a3
    FPU_F2 = *(float*)(a2);  // Load float                      // 0x0058ffc0: lwc1 $f2, 0($a2)
    FPU_F1 = *(float*)((a2) + 4);  // Load float                // 0x0058ffc4: lwc1 $f1, 4($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x0058ffc8: lwc1 $f0, 8($a2)
    *(float*)((a1) + 0xabc) = FPU_F2;  // Store float           // 0x0058ffcc: swc1 $f2, 0xabc($a1)
    *(float*)((a1) + 0xac0) = FPU_F1;  // Store float           // 0x0058ffd0: swc1 $f1, 0xac0($a1)
    *(float*)((a1) + 0xac4) = FPU_F0;  // Store float           // 0x0058ffd4: swc1 $f0, 0xac4($a1)
    a2 = *(int32_t*)((a0) + 0x60);                              // 0x0058ffd8: lw $a2, 0x60($a0)
    a2 = a2 << 4;                                               // 0x0058ffdc: sll $a2, $a2, 4
    v1 = v1 + a2;                                               // 0x0058ffe0: addu $v1, $v1, $a2
    v1 = *(int32_t*)(v1);                                       // 0x0058ffe4: lw $v1, 0($v1)
    *(uint32_t*)((a1) + 0xac8) = v1;                            // 0x0058ffe8: sw $v1, 0xac8($a1)
    v1 = *(int32_t*)((a0) + 0x60);                              // 0x0058ffec: lw $v1, 0x60($a0)
    v1 = v1 << 1;                                               // 0x0058fff0: sll $v1, $v1, 1
    a0 = a1;                                                    // 0x0058fff4: move $a0, $a1
    v0 = v0 + v1;                                               // 0x0058fff8: addu $v0, $v0, $v1
    func_00543dc0();  // 543dc0                                 // 0x0058fffc: jal 0x543dc0
    a1 = *(uint8_t*)(v0);                                       // 0x00590000: lbu $a1, 0($v0)
label_0x590004:
    ra = *(int64_t*)(sp);                                       // 0x00590004: ld $ra, 0($sp)
    return;                                                     // 0x00590008: jr $ra
    sp = sp + 0x10;                                             // 0x0059000c: addiu $sp, $sp, 0x10
}