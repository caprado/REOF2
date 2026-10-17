void func_00568040() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00568040: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00568044: sd $ra, 0($sp)
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x00568048: lbu $v0, 0xa($a0)
    if (v0 == 0) goto label_0x56805c;                           // 0x0056804c: beqz $v0, 0x56805c
    /* nop */                                                   // 0x00568050: nop 
    goto label_0x56806c;                                        // 0x00568054: b 0x56806c
    ra = *(int64_t*)(sp);                                       // 0x00568058: ld $ra, 0($sp)
label_0x56805c:
    a2 = *(uint8_t*)((a0) + 0xc8c);                             // 0x0056805c: lbu $a2, 0xc8c($a0)
    func_005ca4d0();  // 5ca4d0                                 // 0x00568060: jal 0x5ca4d0
    a1 = 0;                                                     // 0x00568064: move $a1, $zero
    ra = *(int64_t*)(sp);                                       // 0x00568068: ld $ra, 0($sp)
label_0x56806c:
    v0 = 0;                                                     // 0x0056806c: move $v0, $zero
    return;                                                     // 0x00568070: jr $ra
    sp = sp + 0x10;                                             // 0x00568074: addiu $sp, $sp, 0x10
}