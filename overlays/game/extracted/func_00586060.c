void func_00586060() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a0 & 0xff;                                             // 0x00586060: andi $a2, $a0, 0xff
    sp = sp + -0x20;                                            // 0x00586064: addiu $sp, $sp, -0x20
    a1 = a2 << 4;                                               // 0x00586068: sll $a1, $a2, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0058606c: sd $ra, 0x10($sp)
    v1 = 0x39 << 16;                                            // 0x00586070: lui $v1, 0x39
    a1 = a1 - a2;                                               // 0x00586074: subu $a1, $a1, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x00586078: sq $s0, 0($sp)
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x0058607c: addiu $v1, $v1, 0x7b40
    a1 = a1 << 2;                                               // 0x00586080: sll $a1, $a1, 2
    s0 = v1 + a1;                                               // 0x00586084: addu $s0, $v1, $a1
    v1 = *(int8_t*)(s0);                                        // 0x00586088: lb $v1, 0($s0)
    if (v1 == 0) goto label_0x5860b0;                           // 0x0058608c: beqz $v1, 0x5860b0
    /* nop */                                                   // 0x00586090: nop 
    func_00585e20();  // 585e20                                 // 0x00586094: jal 0x585e20
    /* nop */                                                   // 0x00586098: nop 
    a0 = *(int32_t*)((s0) + 0x18);                              // 0x0058609c: lw $a0, 0x18($s0)
    v1 = 0xfffd << 16;                                          // 0x005860a0: lui $v1, 0xfffd
    v1 = 0xfffdffff;  // v1 | 0xffff                            // 0x005860a4: ori $v1, $v1, 0xffff
    v1 = a0 & v1;                                               // 0x005860a8: and $v1, $a0, $v1
    *(uint32_t*)((s0) + 0x18) = v1;                             // 0x005860ac: sw $v1, 0x18($s0)
label_0x5860b0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005860b0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005860b4: lq $s0, 0($sp)
    return;                                                     // 0x005860b8: jr $ra
    sp = sp + 0x20;                                             // 0x005860bc: addiu $sp, $sp, 0x20
}