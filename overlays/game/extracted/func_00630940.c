void func_00630940() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00630940: addiu $sp, $sp, -0x10
    v0 = 0x76 << 16;                                            // 0x00630944: lui $v0, 0x76
    *(uint64_t*)(sp) = ra;                                      // 0x00630948: sd $ra, 0($sp)
    v0 = 0x00760669;  // v0 + 0x669                             // 0x0063094c: addiu $v0, $v0, 0x669
    a1 = *(uint8_t*)((a0) + 0xbb0);                             // 0x00630950: lbu $a1, 0xbb0($a0)
    v1 = a1 << 1;                                               // 0x00630954: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00630958: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x0063095c: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00630960: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x00630964: lbu $v0, 0($v0)
    if (v0 == 0) goto label_0x630978;                           // 0x00630968: beqz $v0, 0x630978
    a1 = 0xfa;                                                  // 0x0063096c: addiu $a1, $zero, 0xfa
    goto label_0x630980;                                        // 0x00630970: b 0x630980
    v0 = 0;                                                     // 0x00630974: move $v0, $zero
label_0x630978:
    func_00612150();  // 612150                                 // 0x00630978: jal 0x612150
    /* nop */                                                   // 0x0063097c: nop 
label_0x630980:
    ra = *(int64_t*)(sp);                                       // 0x00630980: ld $ra, 0($sp)
    return;                                                     // 0x00630984: jr $ra
    sp = sp + 0x10;                                             // 0x00630988: addiu $sp, $sp, 0x10
}