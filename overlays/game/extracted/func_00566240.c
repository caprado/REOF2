/** @category game/state @status complete @author caprado */
void func_00566240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00566240: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00566244: sd $ra, 0($sp)
    v0 = *(int32_t*)(a0);                                       // 0x00566248: lw $v0, 0($a0)
    if (v0 > 0) goto label_0x56625c;                            // 0x0056624c: bgtz $v0, 0x56625c
    a1 = a0 + 4;                                                // 0x00566250: addiu $a1, $a0, 4
    goto label_0x566270;                                        // 0x00566254: b 0x566270
    v0 = 0;                                                     // 0x00566258: move $v0, $zero
label_0x56625c:
    a2 = v0 << 3;                                               // 0x0056625c: sll $a2, $v0, 3
    a0 = 0x76 << 16;                                            // 0x00566260: lui $a0, 0x76
    func_00107ab8();  // 107ab8                                 // 0x00566264: jal 0x107ab8
    a0 = 0x0075c880;  // a0 + -0x3780                           // 0x00566268: addiu $a0, $a0, -0x3780
    v0 = 1;                                                     // 0x0056626c: addiu $v0, $zero, 1
label_0x566270:
    ra = *(int64_t*)(sp);                                       // 0x00566270: ld $ra, 0($sp)
    return;                                                     // 0x00566274: jr $ra
    sp = sp + 0x10;                                             // 0x00566278: addiu $sp, $sp, 0x10
}