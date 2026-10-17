void func_0058d5c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = (int64_t)a0 << 0x30;                                   // 0x0058d5c0: dsll32 $v0, $a0, 0x10
    sp = sp + -0x10;                                            // 0x0058d5c4: addiu $sp, $sp, -0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0058d5c8: dsra32 $v0, $v0, 0x10
    a0 = (int64_t)a2 << 0x30;                                   // 0x0058d5cc: dsll32 $a0, $a2, 0x10
    v1 = v0 << 2;                                               // 0x0058d5d0: sll $v1, $v0, 2
    *(uint64_t*)(sp) = ra;                                      // 0x0058d5d4: sd $ra, 0($sp)
    v0 = 0x0024a850;  // gp-0x68a0                              // 0x0058d5d8: addiu $v0, $gp, -0x68a0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0058d5dc: dsra32 $a0, $a0, 0x10
    v0 = v0 + v1;                                               // 0x0058d5e0: addu $v0, $v0, $v1
    v1 = *(int32_t*)(v0);                                       // 0x0058d5e4: lw $v1, 0($v0)
    if (a1 >= 0) goto label_0x58d5f8;                           // 0x0058d5e8: bgez $a1, 0x58d5f8
    a2 = a1 >> 1;                                               // 0x0058d5ec: sra $a2, $a1, 1
    v0 = a1 + 1;                                                // 0x0058d5f0: addiu $v0, $a1, 1
    a2 = v0 >> 1;                                               // 0x0058d5f4: sra $a2, $v0, 1
label_0x58d5f8:
    func_001bbae0();  // 1bbae0                                 // 0x0058d5f8: jal 0x1bbae0
    a1 = v1;                                                    // 0x0058d5fc: move $a1, $v1
    ra = *(int64_t*)(sp);                                       // 0x0058d600: ld $ra, 0($sp)
    v0 = 1;                                                     // 0x0058d604: addiu $v0, $zero, 1
    return;                                                     // 0x0058d608: jr $ra
    sp = sp + 0x10;                                             // 0x0058d60c: addiu $sp, $sp, 0x10
}