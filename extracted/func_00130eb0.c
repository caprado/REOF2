void func_00130eb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00130eb0: addiu $sp, $sp, -0x10
    v0 = a0;                                                    // 0x00130eb4: move $v0, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x00130eb8: sd $s0, 0($sp)
    s0 = 0;                                                     // 0x00130ebc: move $s0, $zero
    v1 = a1;                                                    // 0x00130ec0: move $v1, $a1
    a1 = 0;                                                     // 0x00130ec4: move $a1, $zero
    a3 = a2;                                                    // 0x00130ec8: move $a3, $a2
    a2 = 0;                                                     // 0x00130ecc: move $a2, $zero
    if (v0 == 0) goto label_0x130ef8;                           // 0x00130ed0: beqz $v0, 0x130ef8
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00130ed4: sd $ra, 8($sp)
    a1 = a3;                                                    // 0x00130ed8: move $a1, $a3
    a3 = *(int32_t*)((v0) + 0xc);                               // 0x00130edc: lw $a3, 0xc($v0)
    t0 = *(int32_t*)((v0) + 4);                                 // 0x00130ee0: lw $t0, 4($v0)
    a0 = v1;                                                    // 0x00130ee4: move $a0, $v1
    func_0013a920();  // 13a920                                 // 0x00130ee8: jal 0x13a920
    a2 = *(int32_t*)((v0) + 8);                                 // 0x00130eec: lw $a2, 8($v0)
    goto label_0x130f00;                                        // 0x00130ef0: b 0x130f00
    s0 = v0;                                                    // 0x00130ef4: move $s0, $v0
label_0x130ef8:
    func_0013a770();  // 13a770                                 // 0x00130ef8: jal 0x13a770
    a3 = 0;                                                     // 0x00130efc: move $a3, $zero
label_0x130f00:
    v0 = s0;                                                    // 0x00130f00: move $v0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x00130f04: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x00130f08: ld $ra, 8($sp)
    return;                                                     // 0x00130f0c: jr $ra
    sp = sp + 0x10;                                             // 0x00130f10: addiu $sp, $sp, 0x10
}